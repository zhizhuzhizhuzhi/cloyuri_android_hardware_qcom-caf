// SPDX-License-Identifier: BSD-3-Clause-Clear
// Process-wide PAL logging state, shared without a PAL/PluginManager cycle.
#include "PalCommon.h"

uint32_t pal_log_lvl = (PAL_LOG_ERR | PAL_LOG_INFO);
