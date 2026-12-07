#!/bin/bash
#
# Copyright 2026 The So Authors. All rights reserved.
# Use of this source code is governed by a BSD-style
# license that can be found in the LICENSE file.
#

for i in lib9 libbio; do
  cd $i
  make install
  cd ..
done

for i in cmd runtime; do
  cd $i
  bash make.bash
  cd ..
done

