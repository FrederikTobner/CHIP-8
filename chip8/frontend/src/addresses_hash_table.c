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
 * @file addresses_hash_table.c
 * @brief Definitions regarding the hashtable that stores the addresses of all instructions that reference a label
 */

#include "frontend/addresses_hash_table.h"

#include <cds/hooks.h>

// The table stores its own copy of every label and owns the arrays with the addresses
CDS_HASH_MAP_FUNCTIONS(addresses_table, char const *, address_array, cds_cstr_hash, cds_cstr_eq, cds_cstr_clone,
                       cds_cstr_drop, address_array_drop)
