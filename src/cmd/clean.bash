#!/bin/bash
#
# Copyright 2026 The So Authors. All rights reserved.
# Use of this source code is governed by a BSD-style
# license that can be found in the LICENSE file.
#

for i in 6l 6a 6c 6g gc cc; do
  cd $i
  make clean
  cd ..
done

