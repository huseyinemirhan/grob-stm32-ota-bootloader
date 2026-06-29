/*
 * bl_jump.c
 *
 *  Created on: May 1, 2026
 *      Author: emirhan
 */

#include "main.h"
#include "bl_jump.h"
#include "flash_layout.h"
#include "app_header.h"
#include "crc32.h"

typedef void (*pFunction)(void);


void JumpToApplication(void)
{
	uint32_t appStack;
	uint32_t appResetHandler;
	pFunction appEntry;

	appStack = *(volatile uint32_t*)APP_START_ADDR;

	appResetHandler = *(volatile uint32_t*)(APP_START_ADDR + 4);
	appEntry = (pFunction)appResetHandler;

	__disable_irq();

	SysTick->CTRL = 0;
	SysTick->LOAD = 0;
	SysTick->VAL  = 0;

	__set_MSP(appStack);

	appEntry();
}

int blIsAppValid(void){
    uint32_t HDR_ADDR = APP_HEADER_START;
    const app_header_t *app_hdr = (const app_header_t *)HDR_ADDR;

    if (app_hdr->magic_num != APP_MAGIC)
        return 1;

    uint32_t reset_handler = *(uint32_t *)(APP_START_ADDR + 4);
    if ((reset_handler & 0xFF000000) != 0x08000000)
        return 2;

    if(app_hdr->size == 0 || app_hdr->size > APP_MAX_SIZE)
    {
    	return 3;
    }

    uint32_t calc_crc = crc32((const uint8_t*)APP_START_ADDR, app_hdr->size);

    if(calc_crc != app_hdr->crc){
    	return 4;
    }

    return 0;
}
