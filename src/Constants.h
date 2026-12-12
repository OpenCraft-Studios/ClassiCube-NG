// Copyright (c) 2027, OpenCraft Studios
// SPDX-License-Identifier: BSD-3-Clause
#pragma once

#define GAME_APP_NAME "OpenCraft"
#define GAME_APP_VER  "27r01"
enum { GAME_MAX_CMDARGS = 5 };

#ifndef CC_BUILD_WEB
#define GAME_APP_TITLE GAME_APP_NAME " " GAME_APP_VER
#else
#define GAME_APP_TITLE GAME_APP_NAME
#endif

enum {
	/**
	 * Maximum number of characters classic strings can have
	 */
	STRING_SIZE = 64,

	/**
	 * Maximum supported number of characters in filenames
	 */
	FILENAME_SIZE = 260,

	/**
	 * Maximum supported number of characters in URL addresses
	 */
	MAX_URL_LEN = (STRING_SIZE * 2),
};

/** Chunk axis length in blocks */
enum {
	HALF_CHUNK_SIZE = 8,
	CHUNK_SIZE      = 16,
	CHUNK_SIZE_2    = CHUNK_SIZE * CHUNK_SIZE,
	CHUNK_SIZE_3    = CHUNK_SIZE * CHUNK_SIZE * CHUNK_SIZE,

	EXTCHUNK_SIZE   = 18,
	EXTCHUNK_SIZE_2 = EXTCHUNK_SIZE * EXTCHUNK_SIZE,
	EXTCHUNK_SIZE_3 = EXTCHUNK_SIZE * EXTCHUNK_SIZE * EXTCHUNK_SIZE,

	CHUNK_MAX = 15,
	/** Local index in a chunk for a coordinate. */
	CHUNK_MASK = 15,
	/** Chunk index for a coordinate. */
	CHUNK_SHIFT = 4,
};

/* Minor adjustment to max UV coords, to avoid pixel bleeding errors due to rounding. */
#define UV2_Scale (15.99f / 16.0f)

#define GAME_DEF_TICKS (1.0 / 20)
#define GAME_NET_TICKS (1.0 / 60)

enum { GUI_MAX_CHATLINES = 30 };

enum {
	/** Face X = 0 */      FACE_XMIN = 0,
	/** Face X = 1 */      FACE_XMAX = 1,
	/** Face Z = 0 */      FACE_ZMIN = 2,
	/** Face Z = 1 */      FACE_ZMAX = 3,
	/** Face Y = 0 */      FACE_YMIN = 4,
	/** Face Y = 1 */      FACE_YMAX = 5,
	/** Faces on a cube */ FACE_COUNT = 6,

	FACE_BIT_XMIN = 1 << FACE_XMIN,
	FACE_BIT_XMAX = 1 << FACE_XMAX,
	FACE_BIT_ZMIN = 1 << FACE_ZMIN,
	FACE_BIT_ZMAX = 1 << FACE_ZMAX,
	FACE_BIT_YMIN = 1 << FACE_YMIN,
	FACE_BIT_YMAX = 1 << FACE_YMAX,
	FACE_BITS_ALL = 0x3F,
};

enum SKIN_TYPE { SKIN_64x32, SKIN_64x64, SKIN_64x64_SLIM, SKIN_INVALID = 0xF0 };
enum { DRAWER2D_MAX_COLORS = 256 };

#define UInt8_MaxValue  ((cc_uint8)255)
#define Int16_MaxValue  ((cc_int16)32767)
#define UInt16_MaxValue ((cc_uint16)65535)
#define Int32_MinValue  ((cc_int32)-2147483647L - (cc_int32)1L)
#define Int32_MaxValue  ((cc_int32)2147483647L)

/* Default webserver for downloading skins from */
#define SKINS_SERVER    "http://cdn.classicube.net/skin"
/* Webserver for downloading executables from */
#define UPDATES_SERVER  "https://cdn.classicube.net/client"
/* Webserver for login, server detail fetching etc */
#define SERVICES_SERVER "https://www.classicube.net/api"
/* Webserver for downloading non-minecraft assets */
#define RESOURCE_SERVER "http://static.classicube.net"
/* Webpage where users can register for a new account */
#define REGISTERNEW_URL "https://www.classicube.net/acc/register/"

#define DEFAULT_USERNAME "Singleplayer"
