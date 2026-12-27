#ifndef __LCD_TARGET_H__
#define __LCD_TARGET_H__

/* needs special ioctl() to redraw updated framebuffer content */
#define LCD_OPTIMIZED_UPDATE
#define LCD_OPTIMIZED_UPDATE_RECT

extern fb_data *framebuffer; /* see lcd-linuxfb.c */
#define LCD_FRAMEBUF_ADDR(col, row) (framebuffer + (row)*LCD_WIDTH + (col))

extern void lcd_set_active(bool active);
#endif /* __LCD_TARGET_H__ */
