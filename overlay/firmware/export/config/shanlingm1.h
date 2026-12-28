/*
 * This config file is for the Shanling M1
 */

/* For Rolo and boot loader */
#define MODEL_NUMBER 134

#define MODEL_NAME   "Shanling M1"

/* LCD dimensions */
#define LCD_WIDTH  360
#define LCD_HEIGHT 400
/* sqrt(360^2 + 400^2) / 2.35 = 228 */
#define LCD_DPI 228

/* bigger default UI font (default 16-Adobe-Helvetica looks tiny on 360x400) */
#define DEFAULT_FONTNAME "18-Terminus"

/* define this if you have access to the quickscreen */
#define HAVE_QUICKSCREEN

/* define this if volume can be adjusted in lists */
#define HAVE_VOLUME_IN_LIST

/* scroll wheel sends instant press+release pairs */
#define HAVE_SCROLLWHEEL

/* KeyPad configuration for plugins */
#define CONFIG_KEYPAD FIIO_M3K_PAD

#define CONFIG_BATTERY_MEASURE VOLTAGE_MEASURE

/* Define this to the CPU frequency */
#define CPU_FREQ           1000000000

/* We don't have hardware controls */
#define HAVE_SW_TONE_CONTROLS

/* Use the Shanling M1 AK4452 ALSA codec driver */
#define HAVE_SHANLING_M1_CODEC

/* HW codec is flexible */
#define HW_SAMPR_CAPS SAMPR_CAP_ALL_192

/* Battery */
#define BATTERY_CAPACITY_DEFAULT 950 /* default battery capacity */
#define BATTERY_CAPACITY_MIN 950  /* min. capacity selectable */
#define BATTERY_CAPACITY_MAX 950 /* max. capacity selectable */
#define BATTERY_CAPACITY_INC 0   /* capacity increment */

#define CURRENT_NORMAL 150
#define CURRENT_BACKLIGHT 180
#define CURRENT_MAX_CHG 500

/* ROLO */
#define BOOTFILE_EXT "m1"
#define BOOTFILE     "rockbox." BOOTFILE_EXT

/* USB */
#define USB_VID_STR "18D1"
#define USB_PID_STR "D002"

/* Generic HiBy stuff */
#include "hibylinux.h"
