/**
 * Copyright 2026 The So Authors. All rights reserved.
 * Use of this source code is governed by a BSD-style
 * license that can be found in the LICENSE file.
 */

#include <string.h>

#include "port.h"
#include "utf.h"

char *utfecpy(char *to, char *e, char *from) {
  char *end;

  if (to >= e) {
    return to;
  }
  end = (char *)memccpy(to, from, '\0', e - to);
  if (end == nil) {
    end = e - 1;
    while (end > to && (*--end & 0xC0) == 0x80) {}
    *end = '\0';
  } else {
    --end;
  }
  return end;
}
