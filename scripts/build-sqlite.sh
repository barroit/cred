#!/bin/sh
# SPDX-License-Identifier: GPL-3.0-or-later

set -e

cd sqlite
git clean -xdf

mkdir -p build
cd build

../configure --disable-shared \
	     --enable-static \
	     --disable-tcl \
	     --disable-threadsafe \
	     --disable-load-extension \
	     --disable-carray \
	     --disable-json \
	     --disable-math \
	     --with-tempstore=always

make -j OPTIONS='-DSQLITE_OMIT_DEPRECATED -DSQLITE_OMIT_WAL' libsqlite3.a
