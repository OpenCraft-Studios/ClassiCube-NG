// Copyright (c) 2027, OpenCraft Studios
// SPDX-License-Identifier: BSD-3-Clause
#pragma once
#include <Core.h>

CC_BEGIN_HEADER
struct IGameComponent;
extern struct IGameComponent Commands_Component;

cc_bool Commands_Execute(const cc_string* input);

enum {
	/** This command is only available in singleplayer */
	COMMAND_FLAG_SINGLEPLAYER_ONLY = 0x01,
	/** args is passed as a single string instead of being split by spaces */
	COMMAND_FLAG_UNSPLIT_ARGS = 0x02,
};

/* Represents a client-side command/action */
struct ChatCommand {
	const char* name;         /* Full name of this command */
	/* Function pointer for the actual action the command performs */
	void (*Execute)(const cc_string* args, int argsCount);
	cc_uint8 flags;           /* Flags for handling this command (see COMMAND_FLAG defines) */
	const char* help[5];      /* Messages to show when a player uses /help on this command */
	struct ChatCommand* next; /* Next command in linked-list of client commands */
};

/* Registers a client-side command, allowing it to be used with /client [cmd name] */
CC_API  void Commands_Register(      struct ChatCommand* cmd);
typedef void (*FP_Commands_Register)(struct ChatCommand* cmd);

/* Unregisters a previously registered client-side command. Pass the same
   struct ChatCommand* that was given to Commands_Register. Safe to call on
   a command that was never registered (no-op). */
CC_API  void Commands_Unregister(      struct ChatCommand* cmd);
typedef void (*FP_Commands_Unregister)(struct ChatCommand* cmd);

CC_END_HEADER
