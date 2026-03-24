#ifndef __tft_196_spi_240x280_H
#define __tft_196_spi_240x280_H
#include <stdint.h>
#include "main.h"

#define DISPLAY_OVERTURN 0			//是否翻转显示 1：开启翻转 0：不开启
#define DISPLAY_BOTTOM_TO_TOP 0		//屏幕显示方向 1：从下往上显示 0：从上往下显示
#define DISPLAY_RIGHT_TO_LEFT 0		//屏幕显示方向 1：从右往左显示 0：从左往右显示

#if DISPLAY_OVERTURN
#define TFT_SCREEN_WIDTH 	280
#define TFT_SCREEN_HEIGHT 	240
#define TFT_Y_OFFSET 		0	//Y轴（列）的偏移地址
#define TFT_X_OFFSET 		20	//X轴（行）的偏移地址
#else
#define TFT_SCREEN_WIDTH 	240
#define TFT_SCREEN_HEIGHT 	204
#define TFT_Y_OFFSET 		0	//Y轴（列）的偏移地址
#define TFT_X_OFFSET 		0	//X轴（行）的偏移地址
#endif

//颜色常量定义
#define RED   	0XF800
#define GREEN   0X07E0
#define BLUE  	0X001F
#define WHITE	0xFFFF	

#define TFT_BACKGROUND_COLOR WHITE	//背景颜色
/**
引脚定义
	CLK:PA4
	SDA:PA5
	RST:PA6
	D/C:PA7
	BLK:PC14
	CS:PA8	
*/

#define TFT_BLK PCout(7) //背光引脚
#define TFT_CS PBout(12)  //片选引脚
//-----------------TFT端口定义----------------  					   



void TFT_SEND_CMD(uint8_t cmd);
void tft_196_240x280_init(void);
void open_backlight(void);
void close_backlight(void);
void TFT_full_color(unsigned int color);
void TFT_display_image(const uint16_t *address, uint16_t startX, uint16_t start_y);
void TFT_display_char16_16(const uint8_t *address ,uint16_t startX,uint16_t startY,
							uint16_t textColor, uint16_t backgroundColor);
void TFT_display_char16_16_noBackColor(const uint8_t *address ,uint16_t startX,uint16_t startY,uint16_t color);
void TFT_display_point(uint16_t startX, uint16_t startY, uint16_t color);
void TFT_display_en(const uint8_t *address ,const uint8_t char_en ,uint16_t startX,uint16_t startY,uint16_t textColor, 
					uint16_t backgroundColor);
void TFT_display_en_string(const uint8_t *address ,const uint8_t *str ,uint16_t startX,uint16_t startY,uint16_t textColor, 
					uint16_t backgroundColor);
#endif




