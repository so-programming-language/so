/**
 * Copyright 2026 The So Authors. All rights reserved.
 * Use of this source code is governed by a BSD-style
 * license that can be found in the LICENSE file.
 */

#include <string.h>

#include "utf/port.h"

char *strecpy(char *to, char *e, char *from) {
  if (to >= e) {
    return to;
  }
  to = (char *)memccpy(to, from, '\0', e - to);
  if (to == nil) {
    to = e - 1;
    *to = '\0';
  } else {
    --to;
  }
  return to;
}
