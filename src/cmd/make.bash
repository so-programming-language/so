#!/bin/bash
#
# Copyright 2026 The So Authors. All rights reserved.
# Use of this source code is governed by a BSD-style
# license that can be found in the LICENSE file.
#

bash clean.bash

cd 6l
bash mkenam
make enam.o
cd ..

make_module () {
  echo; echo; echo "%%%% making $1 %%%%"; echo
  cd "$1"
  make install
  cd ..
}

for i in cc 6l 6a 6c gc 6g; do
  make_module $i
done

