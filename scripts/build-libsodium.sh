#!/bin/sh
# SPDX-License-Identifier: GPL-3.0-or-later

set -e

cd libsodium
git clean -xdf

./configure --disable-shared \
	    --enable-static \
	    --enable-minimal \
	    --enable-silent-rules

make -j
