/***************************************************************************
 *             __________               __   ___.
 *   Open      \______   \ ____   ____ |  | _\_ |__   _______  ___
 *   Source     |       _//  _ \_/ ___\|  |/ /| __ \ /  _ \  \/  /
 *   Jukebox    |    |   (  <_> )  \___|    < | \_\ (  <_> > <  <
 *   Firmware   |____|_  /\____/ \___  >__|_ \|___  /\____/__/\_ \
 *                     \/            \/     \/    \/            \/
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License
 * as published by the Free Software Foundation; either version 2
 * of the License, or (at your option) any later version.
 *
 * This software is distributed on an "AS IS" basis, WITHOUT WARRANTY OF ANY
 * KIND, either express or implied.
 *
 ****************************************************************************/
#ifndef _BUTTON_TARGET_H_
#define _BUTTON_TARGET_H_

/* Physical buttons / wheel of the Shanling M1 */
#define BUTTON_POWER      0x00000001
#define BUTTON_UP         0x00000002   /* Prev-track key (上一曲) */
#define BUTTON_DOWN       0x00000004   /* Next-track key (下一曲) */
#define BUTTON_LEFT       0x00000008   /* scroll wheel up */
#define BUTTON_RIGHT      0x00000010   /* scroll wheel down */
#define BUTTON_SELECT     0x00000020   /* scroll wheel press */
#define BUTTON_BACK       0x00000040   /* Back key */
#define BUTTON_OPTION     0x00000080   /* unused */

/* Aliases for generic code and plugin keymaps */
#define BUTTON_PLAY       BUTTON_SELECT
#define BUTTON_HOME       BUTTON_BACK
#define BUTTON_PREV       BUTTON_UP
#define BUTTON_NEXT       BUTTON_DOWN
#define BUTTON_VOL_UP     BUTTON_LEFT
#define BUTTON_VOL_DOWN   BUTTON_RIGHT

#define BUTTON_MAIN (BUTTON_POWER | BUTTON_UP | BUTTON_DOWN | BUTTON_LEFT | \
                     BUTTON_RIGHT | BUTTON_SELECT | BUTTON_BACK | BUTTON_OPTION)

#define POWEROFF_BUTTON BUTTON_POWER
#define POWEROFF_COUNT  25

int button_map(int keycode);

#endif /* _BUTTON_TARGET_H_ */
