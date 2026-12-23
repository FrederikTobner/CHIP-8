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
 * @file address_hash_table.h
 * @brief Declarations regarding the hashtable that stores memory addresses under their label
 */

#ifndef CHIP8_ADDRESS_HASH_TABLE_H_
#define CHIP8_ADDRESS_HASH_TABLE_H_

#include <stdint.h>

#include <cds/hash_map.h>

CDS_HASH_MAP_TYPE(address_table, char const *, uint16_t)

CDS_HASH_MAP_PROTOTYPES(address_table, char const *, uint16_t)

#endif
