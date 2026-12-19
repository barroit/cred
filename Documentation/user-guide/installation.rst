.. SPDX-License-Identifier: GPL-3.0-or-later

============
Installation
============

This document describes how to build and install cred on Ubuntu 26.04,
including Ubuntu 26.04 Server and Ubuntu 26.04 Server (minimal).

Quick Installation
==================

Run all installation commands at once:

.. tabs::

	.. code-tab:: shell HTTPS

		sudo apt install git gcc make && \
		git clone https://github.com/barroit/cred.git && \
		cd cred && \
		git -c url.https://github.com/.insteadOf=git@github.com: \
		    -c url.https://gitlab.com/.insteadOf=git@gitlab.com: \
		    submodule update --init && \
		cat patch/* | patch -p1 && \
		make bootstrap && \
		make alldefconfig && \
		make -j && \
		make install

	.. code-tab:: shell SSH

		sudo apt install git gcc make && \
		git clone git@github.com:barroit/cred.git && \
		cd cred && \
		git submodule update --init && \
		cat patch/* | patch -p1 && \
		make bootstrap && \
		make alldefconfig && \
		make -j && \
		make install

Step-by-Step Installation
=========================

Install the required packages:

.. code-block:: shell

	sudo apt install git gcc make

Clone the repository:

.. tabs::

	.. code-tab:: shell HTTPS

		git clone https://github.com/barroit/cred.git
		cd cred

	.. code-tab:: shell SSH

		git clone git@github.com:barroit/cred.git
		cd cred

Initialize the submodules:

.. tabs::

	.. code-tab:: shell HTTPS

		git -c url.https://github.com/.insteadOf=git@github.com: \
		    -c url.https://gitlab.com/.insteadOf=git@gitlab.com: \
		    submodule update --init

	.. code-tab:: shell SSH

		git submodule update --init

Apply the submodule patches:

.. code-block:: shell

	cat patch/* | patch -p1

.. warning::

	Apply these patches before configuring the build. Don't skip this step;
	the build may still succeed while producing broken binaries.

Bootstrap, configure, and build cred:

.. code-block:: shell

	make bootstrap
	make alldefconfig
	make -j

Install the executable:

.. code-block:: shell

	make install

``make install`` copies cred to $HOME/.local/bin.

Verification
============

Add $HOME/.local/bin to PATH if it isn't already included:

.. code-block:: shell

	export PATH=$HOME/.local/bin:$PATH

Print the installed version:

.. code-block:: shell

	cred version

Uninstallation
==============

From the bootstrapped and configured repository tree, remove the executable:

.. code-block:: shell

	make uninstall
