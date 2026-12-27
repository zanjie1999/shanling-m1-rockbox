#!/bin/sh
# Start Rockbox on the Shanling M1 from an adb shell.
#
# 1) freeze the hiby_player.sh wrapper (otherwise it runs `reboot` as soon as
#    hiby_player exits)
# 2) kill the stock player and sys_server to free /dev/fb0, ALSA and RAM
# 3) start Rockbox in the background with logs on the SD card
#
# TF card layout:
#   /mnt/sd_0/.rockbox/      (from rockbox.zip)
#   /mnt/sd_0/rockbox.m1     (the Rockbox binary)
#   /mnt/sd_0/zyyme/start.sh (this script)

# 1) freeze the shell running /usr/bin/hiby_player.sh (parent of hiby_player)
HIBY_PID=$(pidof hiby_player)
if [ -n "$HIBY_PID" ]; then
    WRAP_PID=$(awk '/^PPid:/ {print $2}' /proc/$HIBY_PID/status 2>/dev/null)
    [ -n "$WRAP_PID" ] && kill -STOP "$WRAP_PID" 2>/dev/null
fi
# also catch the wrapper by cmdline in case hiby_player wasn't running
for p in /proc/[0-9]*; do
    if grep -q "hiby_player.sh" "$p/cmdline" 2>/dev/null; then
        kill -STOP "${p#/proc/}" 2>/dev/null
    fi
done

# 2) stop the stock player and sys_server
killall -9 hiby_player 2>/dev/null
killall sys_server 2>/dev/null
sleep 1

# free page cache to make room for Rockbox (RAM is tight, ~25MB total)
echo 3 > /proc/sys/vm/drop_caches 2>/dev/null

# 3) launch Rockbox (nohup so it survives the adb shell going away)
cd /mnt/sd_0 || exit 1
nohup ./zyyme/rockbox.m1 > /mnt/sd_0/zyyme/rockbox.log 2>&1 &
echo "rockbox started (pid $!)"
