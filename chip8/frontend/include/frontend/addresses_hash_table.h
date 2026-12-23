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
 * @file addresses_hash_table.h
 * @brief Declarations regarding the hashtable that stores the addresses of all instructions that reference a label
 */

#ifndef CHIP8_ADDRESSES_HASH_TABLE_H_
#define CHIP8_ADDRESSES_HASH_TABLE_H_

#include <cds/hash_map.h>

#include "frontend/dynamic_address_array.h"

CDS_HASH_MAP_TYPE(addresses_table, char const *, address_array)

CDS_HASH_MAP_PROTOTYPES(addresses_table, char const *, address_array)

#endif
