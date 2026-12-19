.. SPDX-License-Identifier: GPL-3.0-or-later

======================
Executable Build Graph
======================

The build graph for the executable is:

.. code-block:: text

	build/command/main/entry
	├── build/command/main_entry.o
	├── $(cmd-obj-command_main)
	├── $(obj-lib)
	├── build/libsodium.a
	├── build/libsqlite3.a
	└── build/.flags.ld

The default target "build/cred" builds the root entry at
build/command/main/entry and copies it to build/cred.

Linking
=======

Each tree in the command tree produces an entry executable. See
:doc:`command-generation`.

mbuild/executable defines the link rule build/command/%/entry.

The rule links the object files and external static archives using the linker
flags configured in mbuild/flags. Additional prerequisites are supplied by each
tree's .cmdnode. See :ref:`build-system/command-generation:Makefile Rules`.

The library object list (obj-lib) is defined in mbuild/compile. External static
archives are built ahead of time by scripts/build-\*.sh and hard-linked into
build/ by mbuild/executable.
