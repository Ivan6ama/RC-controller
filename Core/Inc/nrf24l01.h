/*
 * nrf24l01.h
 *
 *  Created on: 23 abr 2026
 *      Author: Ivan Gamarra
 */

#ifndef INC_NRF24L01_H_
#define INC_NRF24L01_H_

/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Exported types ------------------------------------------------------------*/
//------------ Power Gain --------------------
/*
 * veryLow --- Power LVL -18dBm
 * low ------- Power LVL -12dBm
 * mid ------- Power LVL -6dBm
 * high ------ Power LVL 0dBm
 * */
typedef enum {
	veryLow, low, mid, high
}_ePaLevel;

//------------ Data Rate ---------------------
typedef enum {
	_250kbs, _1mbs, _2mbs
}_eDataRate;

//------------ Modes -------------------------
/*
 * pwrDown --- 900nA
 * standBy --- 320uA
 * tx -------- 7 - 11,3mA no LNA, 150mA LNA
 * rx -------- 12.6 - 13.5mA
 * */
typedef enum{
	pwrDown, standBy, tx, rx
}_eMode;

//------------ CRC ---------------------------
/*
 * noCRC --- no CRC checksum is used
 * CRC_8 --- CRC 8 bit
 * CRC_16 -- CRC 16 bit
 * */
typedef enum{
	noCRC, CRC_8, CRC_16
}_eCrclen;

//------------ Module parameters --------------
typedef struct{
	GPIO_TypeDef 		*CSN_port;
	uint16_t			CSN_pin;
	GPIO_TypeDef 		*CE_port;
	uint16_t			CE_pin;
	GPIO_TypeDef 		*IRQ_port;
	uint16_t			IRQ_pin;
	SPI_HandleTypeDef	*hSPIx;


	_ePaLevel 			pa;
	_eDataRate 			bitRate;
	_eMode				mode;
	_eCrclen			crc;
}_sNRF24;

/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/* Exported functions prototypes ---------------------------------------------*/
/* Private defines -----------------------------------------------------------*/


#endif /* INC_NRF24L01_H_ */
