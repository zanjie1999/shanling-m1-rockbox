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
#include <linux/input.h>

#include "button.h"
#include "button-target.h"

/* Linux evdev codes -> Rockbox buttons (from getevent on SHANLING M1):
 *   sa-ring-keys (event0): KEY_RIGHT(106) = wheel up, KEY_LEFT(105) = wheel down
 *   gpio-keys    (event1): 158 KEY_BACK, 165 KEY_PREVIOUSSONG, 163 KEY_NEXTSONG,
 *                          164 KEY_PLAYPAUSE, 116 KEY_POWER
 *
 * Prev/Next keys act as Up/Down, the scroll wheel acts as Left/Right.
 */
int button_map(int keycode)
{
    switch(keycode)
    {
        case KEY_BACK:
            return BUTTON_BACK;

        case KEY_PREVIOUSSONG:
            return BUTTON_UP;

        case KEY_NEXTSONG:
            return BUTTON_DOWN;

        case KEY_PLAYPAUSE:
            return BUTTON_SELECT;

        case KEY_POWER:
            return BUTTON_POWER;

        case KEY_RIGHT: /* wheel up / left */
            return BUTTON_SCROLL_FWD;

        case KEY_LEFT:  /* wheel down / right */
            return BUTTON_SCROLL_BACK;

        default:
            return 0;
    }
}
