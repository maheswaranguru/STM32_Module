/*
 * commands.h
 *
 *  Created on: 28-Oct-2024
 *      Author: maheswaran_gurusamy
 */

#include <stdbool.h>
#include <stdint.h>

#ifndef DEBUGCLI_COMMANDS_H_
#define DEBUGCLI_COMMANDS_H_

#include"debugCLi.h"

//!< Maximum length for the main command string
#ifndef MAX_MAIN_CMD_LENGTH
#define MAX_MAIN_CMD_LENGTH  25
#endif

// Maximum number of arguments for a command
#ifndef MAX_NO_ARGV
#define MAX_NO_ARGV  4
#endif

//<! Maximum number of command arguments
#ifndef MAX_ARGV_CNT
#define MAX_ARGV_CNT  10
#endif

//!< CLI command handling functions
typedef void (*CliCMDHandlingfn)();

//<! Enumeration for command list
typedef enum
{
    CMD_HELP,
    CMD_INFO,
    MAX_NO_CMD
} eCmdList_t;

typedef enum
{
    PROGRAMMER,
    TESTER,
    CUSTOMER,
    ENDUSER
} eAuthenticationLevel_t;

typedef struct cmdSet
{
    eCmdList_t cmdID;
    char commandStr[ MAX_CMD_LENGTH ];
    CliCMDHandlingfn cLiCmdHandler;
    eAuthenticationLevel_t cmdPermissionLevel;
} CommandSet_t;
//!< Function prototype for executing CLI commands
void executeCLiCommands( char *cmd );

#endif /* DEBUGCLI_COMMANDS_H_ */
