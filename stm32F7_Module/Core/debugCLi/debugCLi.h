/*
 * debugCLi.h
 *
 *  Created on: 28-Oct-2024
 *      Author: maheswaran_gurusamy
 */

#ifndef DEBUGCLI_DEBUGCLI_H_
#define DEBUGCLI_DEBUGCLI_H_

#include<stdlib.h>
#include <stdbool.h>
#include <stdint.h>

#include "projectConfig.h"
#include "cmsis_os.h"

/******************************************************************
 * @@@@@@@@@@@@@@@@  MACRO DEFINITION     @@@@@@@@@@@@@@@@@@@@@@@@@
 *******************************************************************/
#ifndef debugPort
#define debugPort UART1_BASE
#endif

#ifndef DEBUG_BAUDRATE
#define DEBUG_BAUDRATE 115200
#endif

#ifndef CLI_RING_BUFF_SIZE
#define CLI_RING_BUFF_SIZE 2048  //RING_BUFF_SIZE
#endif

#ifndef MAX_TIME_TO_MUTEX
#define MAX_TIME_TO_MUTEX   5r̥
#endif

#ifndef MIN_TIME_TO_MUTEX
#define MIN_TIME_TO_MUTEX   1
#endif

#ifndef FIFO_SIZE
#define FIFO_SIZE 0x0F
#endif

#ifndef MAX_CMD_LENGTH
#define MAX_CMD_LENGTH  25
#endif

#define FORMATED_PRINTF

#define LOOP_1MS    ( SYSCLK / (1000 * 3) )
#define LOOP_10MS    ( SYSCLK / (100 * 3) )
#define LOOP_100MS    ( SYSCLK / (10 * 3) )

//<<<<<<<<<<<<<<<<<<<<<  END OF MACRO >>>>>>>>>>>>>>>>>>>>>>>>>>>

char cliTaskInit( void );
void debugCliTask( void  );

bool debugText( const char *debugMsg );
bool debugValue( int64_t value, uint8_t baseValue );
bool debugTextValue( const char *debugMsg, int64_t value, uint8_t baseValue );

//!< Utilities share with other modules
bool IntToText( int64_t value, uint8_t base, char *str );
void reverseStr( char *str, uint8_t size );
bool mystrcmp( char *a, char *b );

#ifdef FORMATED_PRINTF
void myPrintf( const char *pstr, ... );
#else
#define myPrintf
#endif

void cliPrintLabel( void );

#endif /* DEBUGCLI_DEBUGCLI_H_ */
