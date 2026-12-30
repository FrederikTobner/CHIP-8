/****************************************************************************
 * Copyright (C) 2023 by Frederik Tobner                                    *
 *                                                                          *
 * This file is part of CHIP-8.                                             *
 *                                                                          *
 * Permission to use, copy, modify, and distribute this software and its    *
 * documentation under the terms of the GNU General Public License is       *
 * hereby granted.                                                          *
 * No representations are made about the suitability of this software for   *
 * any purpose.                                                             *
 * It is provided "as is" without express or implied warranty.              *
 * See the <https://www.gnu.org/licenses/gpl-3.0.html/>GNU General Public   *
 * License for more details.                                                *
 ****************************************************************************/

/**
 * @file address_hash_table.c
 * @brief Definitions regarding the hashtable that stores memory addresses under their label
 */

#include "frontend/address_hash_table.h"

#include <cds/hooks.h>

// The table stores its own copy of every label
CDS_HASH_MAP_FUNCTIONS(address_table, char const *, uint16_t, cds_cstr_hash, cds_cstr_eq, cds_cstr_clone, cds_cstr_drop,
                       CDS_NO_DROP)
