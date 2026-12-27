/***************************************************************************
 *             __________               __   ___.
 *   Open      \______   \ ____   ____ |  | _\_ |__   _______  ___
 *   Source     |       _//  _ \_/ ___\|  |/ /| __ \ /  _ \  \/  /
 *   Jukebox    |    |   (  <_> )  \___|    < | \_\ (  <_> > <  <
 *   Firmware   |____|_  /\____/ \___  >__|_ \|___  /\____/__/\_ \
 *                     \/            \/     \/    \/            \/
 *
 * Audio codec driver for the Shanling M1 (AK4452, ALSA mixer based)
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

#include "config.h"
#include "audio.h"
#include "audiohw.h"
#include "system.h"
#include "panic.h"
#include "alsa-controls.h"
#include "pcm-alsa.h"

/* M1 ALSA mixer controls (amixer -c 0 controls):
 *   'Left Playback Volume', 'Right Playback Volume',
 *   'Output Port Switch', 'AK4452 Digital Filter'
 */
static int hw_init = 0;

static long int vol_l_hw = 255;
static long int vol_r_hw = 255;

static int muted = -1;

void audiohw_mute(int mute)
{
    if (!hw_init || muted == mute)
        return;

    muted = mute;
}

void audiohw_preinit(void)
{
    alsa_controls_init("default");
    hw_init = 1;
    audiohw_mute(false);
}

void audiohw_postinit(void)
{
}

void audiohw_close(void)
{
    hw_init = 0;
    alsa_controls_close();
}

void audiohw_set_frequency(int fsel)
{
    (void)fsel;
}

void audiohw_set_volume(int vol_l, int vol_r)
{
    long int l, r;

    vol_l_hw = vol_l;
    vol_r_hw = vol_r;

    l = -vol_l / 5;
    r = -vol_r / 5;

    if (!hw_init)
        return;

    alsa_controls_set_ints("Left Playback Volume", 1, &l);
    alsa_controls_set_ints("Right Playback Volume", 1, &r);
}

void audiohw_set_filter_roll_off(int value)
{
    long int value_hw = value;

    if (!hw_init)
        return;

    alsa_controls_set_ints("AK4452 Digital Filter", 1, &value_hw);
}
