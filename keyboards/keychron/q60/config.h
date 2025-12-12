/* Copyright 2022 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

/* RGB Matrix Driver Configuration */
#define SNLED27351_I2C_ADDRESS_1 SNLED27351_I2C_ADDRESS_GND

/* Increase I2C speed to 1000 KHz */
#define I2C1_TIMINGR_PRESC 0U
#define I2C1_TIMINGR_SCLDEL 3U
#define I2C1_TIMINGR_SDADEL 0U
#define I2C1_TIMINGR_SCLH 15U
#define I2C1_TIMINGR_SCLL 51U

#define SNLED27351_CURRENT_TUNE \
    { 0xD8, 0xD8, 0x60, 0xD8, 0xD8, 0x60, 0xD8, 0xD8, 0x60, 0xD8, 0xD8, 0x60 }

#define DYNAMIC_KEYMAP_LAYER_COUNT 6

// vim
#define BETTER_VISUAL_MODE      true
#define VIM_I_TEXT_OBJECTS      true
#define VIM_A_TEXT_OBJECTS      true
#define VIM_G_MOTIONS           true
#define VIM_COLON_CMDS          true
#define VIM_PASTE_BEFORE        true
#define VIM_REPLACE             true
#define VIM_DOT_REPEAT          true
#define VIM_W_BEGINNING_OF_WORD true
#define VIM_NUMBERED_JUMPS      true
#define ONESHOT_VIM             true
#define VIM_FOR_ALL             true
#define VIM_FOR_MAC             true

// caps word
#define DOUBLE_TAP_SHIFT_TURNS_ON_CAPS_WORD