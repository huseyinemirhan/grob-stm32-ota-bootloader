/*
 * app_header.h
 *
 *  Created on: May 1, 2026
 *      Author: emirhan
 */

#ifndef INC_APP_HEADER_H_
#define INC_APP_HEADER_H_

#include "flash_layout.h"

#define APP_MAGIC	0x0ACABAAA

typedef struct{

	uint32_t ota_flag;
	uint32_t magic_num;
	uint32_t size;
	uint32_t crc;
	uint32_t version;

} app_header_t;


#endif /* INC_APP_HEADER_H_ */
