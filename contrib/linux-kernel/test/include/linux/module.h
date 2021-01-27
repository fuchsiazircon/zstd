<<<<<<< HEAD   (8bcb91 [licenses] - add README.fuchsia and remove linux-kernel dir)
=======
/*
 * Copyright (c) 2016-2020, Facebook, Inc.
 * All rights reserved.
 *
 * This source code is licensed under both the BSD-style license (found in the
 * LICENSE file in the root directory of this source tree) and the GPLv2 (found
 * in the COPYING file in the root directory of this source tree).
 * You may select, at your option, one of the above-listed licenses.
 */
#ifndef LINUX_MODULE_H
#define LINUX_MODULE_H

#define EXPORT_SYMBOL(symbol)                                                  \
  void* __##symbol = symbol
#define MODULE_LICENSE(license)
#define MODULE_DESCRIPTION(description)

#endif
>>>>>>> BRANCH (97a3da Merge pull request #2435 from facebook/dev)
