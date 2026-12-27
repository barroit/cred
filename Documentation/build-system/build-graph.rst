.. SPDX-License-Identifier: GPL-3.0-or-later

======================
Executable Build Graph
======================

For the root executable, the build graph is:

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

Each tree in the command tree has a link rule under build/command/%/entry in
mbuild/executable that can produce an entry executable when requested. See
:ref:`build-system/command-generation:Makefile Rules`.

External static archives are built ahead of time by scripts/build-\*.sh and
hard-linked into build/ by mbuild/executable.
