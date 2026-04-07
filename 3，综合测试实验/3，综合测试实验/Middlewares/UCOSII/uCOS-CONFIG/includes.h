/*
************************************************************************************************
主要的包含文件

文 件: INCLUDES.C ucos包含文件
作 者: Jean J. Labrosse
************************************************************************************************
*/

#ifndef __INCLUDES_H__
#define __INCLUDES_H__
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <stdarg.h>

#include "ucos_ii.h"
#include "os_cpu.h"
#include "os_cfg.h"

#include <stm32f4xx.h>


#include "./SYSTEM/sys/sys.h"
#include "./SYSTEM/usart/usart.h"
#include "./SYSTEM/delay/delay.h"
#include "./BSP/LED/led.h"
#include "./BSP/LCD/lcd.h"
#include "./BSP/BEEP/beep.h"
#include "./BSP/SRAM/sram.h"
#include "./BSP/KEY/key.h"
#include "./BSP/ADC/adc.h"
#include "./BSP/24CXX/24cxx.h"
#include "./BSP/LSENS/lsens.h"
#include "./BSP/TOUCH/touch.h"
#include "./BSP/SDIO/sdio_sdcard.h"
#include "./BSP/TIMER/timer.h"
#include "./BSP/TPAD/tpad.h" 
#include "./BSP/ADC/adc3.h"
#include "./BSP/LSENS/lsens.h"
//#include "./BSP/OV5640/ov5640.h"
#include "./BSP/RTC/rtc.h"
//#include "./BSP/USART2/usart2.h"
#include "./BSP/SPBLCD/spblcd.h"
#include "./BSP/NORFLASH/norflash.h"

#include "./USMART/usmart.h"
#include "./MALLOC/malloc.h"
#include "./FATFS/exfuns/exfuns.h"
#include "./TEXT/text.h"
#include "./TEXT/fonts.h"
#include "./FATFS/source/ff.h"
#include "./PICTURE/piclib.h"

#include "string.h"
#include "math.h"
#include "gui.h"


//extern volatile uint8_t system_task_return;  /* 任务强制返回标志 */


#endif































