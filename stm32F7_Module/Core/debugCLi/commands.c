/*
 * commands.c
 *
 *  Created on: 28-Oct-2024
 *      Author: maheswaran_gurusamy
 */

#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include <FreeRTOS.h>
#include <queue.h>
#include <timers.h>
#include <semphr.h>
#include <task.h>

#include "projectConfig.h"
#include "commands.h"
#include "debugCLi.h"

//!<***************************************************************************
//!< DECLARATION ALL YOUR COMMAND HANDLER FUNCTION HERE
//!<***************************************************************************
void printHelp( void );
void printInfo( void );


uint8_t argvCnt = ZERO;   //!< Argument counter
char *argvPtr[ MAX_ARGV_CNT ] = { NULL };

const CommandSet_t cmdAvailble[ ] = {
                                      { CMD_HELP,       "help",         printHelp,              PROGRAMMER },
                                      { CMD_INFO,       "info",         printInfo,              PROGRAMMER },
                                    };

/******************************************************************************
 *Name :- executeCLiCommands
 *Para1:- N/A
 *Return:-N/A
 *Details:- Execute the received command from CLi
 ******************************************************************************/
void executeCLiCommands( char *cmd )
{
    char *mainCMD = strtok( cmd, " " );
    uint8_t i = 0;

    argvCnt = ZERO;  //!< Initialize this counter ( static ) to zero at every time

    argvPtr[ argvCnt ] = strtok( NULL, " " );
    while (argvPtr[ argvCnt ] != NULL)
    {
        argvPtr[ ++argvCnt ] = strtok( NULL, " " );
    }

    for ( i = 0; i < MAX_NO_CMD; i++ )
    {
        if ( false == mystrcmp( mainCMD, ( char* ) cmdAvailble[ i ].commandStr ) )
        {
            cmdAvailble[ i ].cLiCmdHandler();
            break;
        }
    }

    memset( argvPtr, 0, ( sizeof(char*) * MAX_ARGV_CNT ) );
}
/*********************************************************************************
 *Name :- printHelp
 *Para1:- N/A
 *Return:-N/A
 *Details:- Need to consider future use for formated print
 ******************************************************************************/
void printHelp( void )
{
    debugText( "\n\rHELP command was received !!! \n\r" );
    debugText( "\n\rINFO\t---> Display system Information." );

    debugText( "\n\rrundemo\t---> Demo ( NOT IMPLIMENTED YET )." );
    debugText( "\n\rmdCmd\t---> Just pass the given command to Motor COM" );

}
/*********************************************************************************
 *Name :- printInfo
 *Para1:- N/A
 *Return:-N/A
 *Details:- Just print the welcome note.
 ******************************************************************************/
void printInfo( void )
{
    cliPrintLabel();
}
