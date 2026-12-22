// Copyright (c) 2027, OpenCraft Studios
// SPDX-License-Identifier: BSD-3-Clause
#pragma once

#define ListErrors(X) \
	X(ERROR_BASE,           0xCCDED000UL, "Base value for error codes (not an actual error)") \
	X(ERR_END_OF_STREAM,    0xCCDED001UL, "End of stream") \
	X(ERR_NOT_SUPPORTED,    0xCCDED002UL, "Operation not supported") \
	X(ERR_INVALID_ARGUMENT, 0xCCDED003UL, "Invalid argument") \
	X(ERR_OUT_OF_MEMORY,    0xCCDED004UL, "Out of memory") \
	\
	X(OGG_ERR_INVALID_SIG,  0xCCDED005UL, "Only OGG music files supported") \
	X(OGG_ERR_VERSION,      0xCCDED006UL, "Invalid OGG format version") \
	X(WAV_ERR_STREAM_HDR,   0xCCDED007UL, "Only WAV sound files supported") \
	X(WAV_ERR_STREAM_TYPE,  0xCCDED008UL, "Invalid WAV type") \
	X(WAV_ERR_DATA_TYPE,    0xCCDED009UL, "Unsupported WAV audio format") \
	X(AUDIO_ERR_MP3_SIG,    0xCCDED00AUL, "MP3 audio files are not supported") \
	X(WAV_ERR_SAMPLE_BITS,  0xCCDED00BUL, "Bits per sample isn't 16") \
	\
	X(SFD_ERR_NEED_DEFAULT_NAME, 0xCCDED00CUL, "A default file name is required") \
	\
	X(VORBIS_ERR_WRONG_HEADER,     0xCCDED00DUL, "Packet header doesn't match expected type") \
	X(VORBIS_ERR_FRAMING,          0xCCDED00EUL, "Framing flag doesn't match expected value") \
	X(VORBIS_ERR_VERSION,          0xCCDED00FUL, "Vorbis version isn't 0") \
	X(VORBIS_ERR_BLOCKSIZE,        0xCCDED010UL, "Invalid blocksize in identifier packet") \
	X(VORBIS_ERR_CHANS,            0xCCDED011UL, "Either 0 or too many audio channels") \
	X(VORBIS_ERR_TIME_TYPE,        0xCCDED012UL, "Time object has invalid type") \
	X(VORBIS_ERR_FLOOR_TYPE,       0xCCDED013UL, "Floor object has invalid type") \
	X(VORBIS_ERR_RESIDUE_TYPE,     0xCCDED014UL, "Residue object has invalid type") \
	X(VORBIS_ERR_MAPPING_TYPE,     0xCCDED015UL, "Mapping object has invalid type") \
	X(VORBIS_ERR_MODE_TYPE,        0xCCDED016UL, "Mode object has invalid type") \
	X(VORBIS_ERR_CODEBOOK_SYNC,    0xCCDED017UL, "Codebook sync value doesn't match 0x564342") \
	X(VORBIS_ERR_CODEBOOK_ENTRY,   0xCCDED018UL, "Codebook specifies an entry outside its size") \
	X(VORBIS_ERR_CODEBOOK_LOOKUP,  0xCCDED019UL, "Codebook has invalid entry lookup method") \
	X(VORBIS_ERR_MODE_WINDOW,      0xCCDED01AUL, "Mode object has invalid windowing method") \
	X(VORBIS_ERR_MODE_TRANSFORM,   0xCCDED01BUL, "Mode object has invalid transform method") \
	X(VORBIS_ERR_MAPPING_CHANS,    0xCCDED01CUL, "Mapping object has invalid magnitude/angle combination") \
	X(VORBIS_ERR_MAPPING_RESERVED, 0xCCDED01DUL, "Mapping object has invalid reserved value") \
	X(VORBIS_ERR_FRAME_TYPE,       0xCCDED01EUL, "Audio packet frametype isn't 0") \
	\
	X(PNG_ERR_INVALID_SIG,      0xCCDED01FUL, "Only PNG images supported") \
	X(PNG_ERR_INVALID_HDR_SIZE, 0xCCDED020UL, "Invalid PNG header size") \
	X(PNG_ERR_TOO_WIDE,         0xCCDED021UL, "Image too wide (>32768 pixels)") \
	X(PNG_ERR_TOO_TALL,         0xCCDED022UL, "Image too tall (>32768 pixels)") \
	X(PNG_ERR_INVALID_COL_BPP,  0xCCDED023UL, "Invalid colorspace and bits per sample combination") \
	X(PNG_ERR_COMP_METHOD,      0xCCDED024UL, "Image uses unsupported compression method") \
	X(PNG_ERR_FILTER,           0xCCDED025UL, "Image uses unsupported filter method") \
	X(PNG_ERR_INTERLACED,       0xCCDED026UL, "Interlaced PNGs unsupported") \
	X(PNG_ERR_PAL_SIZE,         0xCCDED027UL, "Palette chunk has invalid size") \
	X(PNG_ERR_TRANS_COUNT,      0xCCDED028UL, "Translucent chunk has invalid size") \
	X(PNG_ERR_TRANS_INVALID,    0xCCDED029UL, "Colorspace doesn't support translucent chunk") \
	X(PNG_ERR_REACHED_IEND,     0xCCDED02AUL, "Incomplete PNG image data") \
	X(PNG_ERR_NO_DATA,          0xCCDED02BUL, "No pixels in image") \
	X(PNG_ERR_INVALID_SCANLINE, 0xCCDED02CUL, "Invalid PNG scanline type") \
	\
	X(ZIP_ERR_TOO_MANY_ENTRIES,        0xCCDED02DUL, "Cannot load .zip files with over 1024 entries") \
	X(ZIP_ERR_SEEK_END_OF_CENTRAL_DIR, 0xCCDED02EUL, "Failed to seek to end of central directory record") \
	X(ZIP_ERR_NO_END_OF_CENTRAL_DIR,   0xCCDED02FUL, "Failed to find end of central directory record") \
	X(ZIP_ERR_SEEK_CENTRAL_DIR,        0xCCDED030UL, "Failed to seek to central directory records") \
	X(ZIP_ERR_INVALID_CENTRAL_DIR,     0xCCDED031UL, "Central directory record has invalid signature") \
	X(ZIP_ERR_SEEK_LOCAL_DIR,          0xCCDED032UL, "Failed to seek to a local directory record") \
	X(ZIP_ERR_INVALID_LOCAL_DIR,       0xCCDED033UL, "Local directory record has invalid signature") \
	X(ZIP_ERR_FILENAME_LEN,            0xCCDED034UL, "ZIP entry filename is too long") \
	\
	X(GZIP_ERR_HEADER1,    0xCCDED035UL, "GZIP stream byte #1 isn't 0x1F") \
	X(GZIP_ERR_HEADER2,    0xCCDED036UL, "GZIP stream byte #2 isn't 0x8B") \
	X(GZIP_ERR_METHOD,     0xCCDED037UL, "GZIP stream uses unsupported compression method") \
	X(GZIP_ERR_FLAGS,      0xCCDED038UL, "GZIP stream uses unsupported flags") \
	\
	X(ZLIB_ERR_METHOD,     0xCCDED039UL, "ZLIB stream uses unsupported compression method") \
	X(ZLIB_ERR_FLAGS,      0xCCDED03AUL, "ZLIB stream uses unsupported flags") \
	\
	X(FCM_ERR_IDENTIFIER,  0xCCDED03BUL, "FCM stream bytes #1-#4 aren't 0x0FC2AF40") \
	X(FCM_ERR_REVISION,    0xCCDED03CUL, "FCM stream byte #5 isn't 13") \
	\
	X(LVL_ERR_VERSION,     0xCCDED03DUL, "LVL stream byte #1-#2 aren't 1874") \
	\
	X(DAT_ERR_IDENTIFIER,  0xCCDED03EUL, "DAT stream bytes #1-#4 aren't 0x271BB788") \
	X(DAT_ERR_VERSION,     0xCCDED03FUL, "DAT stream byte #5 isn't 2") \
	X(DAT_ERR_JIDENTIFIER, 0xCCDED040UL, "DAT stream bytes #6-#7 aren't 0xACED") \
	X(DAT_ERR_JVERSION,    0xCCDED041UL, "DAT stream bytes #8-#9 aren't 0x0005") \
	X(DAT_ERR_ROOT_OBJECT, 0xCCDED042UL, "DAT version 2 root value isn't an object") \
	\
	X(JAVA_ERR_INVALID_TYPECODE,  0xCCDED043UL, "Typecode is invalid or incorrect") \
	X(JAVA_ERR_JSTRING_LEN,       0xCCDED044UL, "String length is too long") \
	X(JAVA_ERR_JFIELD_CLASS_NAME, 0xCCDED045UL, "Field classname type is invalid") \
	X(JAVA_ERR_JCLASS_TYPE,       0xCCDED046UL, "ClassDescriptor type is invalid") \
	X(JAVA_ERR_JCLASS_FIELDS,     0xCCDED047UL, "ClassDescriptor has too many fields") \
	X(JAVA_ERR_JCLASS_ANNOTATION, 0xCCDED048UL, "ClassDescriptor uses unsupported annotations") \
	X(JAVA_ERR_JCLASSES_COUNT,    0xCCDED049UL, "Too many ClassDescriptors in stream") \
	X(JAVA_ERR_JCLASS_REFERENCE,  0xCCDED04AUL, "Reference refers to non-existent ClassDescriptor") \
	X(JAVA_ERR_JOBJECT_FLAGS,     0xCCDED04BUL, "Object class isn't deserialisable") \
	X(JAVA_ERR_JVALUE_TYPE,       0xCCDED04CUL, "Value data type is invalid") \
	\
	X(SOCK_ERR_UNKNOWN_HOST, 0xCCDED04FUL, "Host could not be resolved to an IP address") \
	\
	X(NBT_ERR_MAX_DEPTH,     0xCCDED04EUL, "NBT tag depth exceeds internal limit") \
	X(NBT_ERR_UNKNOWN,       0xCCDED050UL, "Unknown NBT tag type") \
	X(CW_ERR_ROOT_TAG,       0xCCDED051UL, "Invalid root NBT tag") \
	X(CW_ERR_STRING_LEN,     0xCCDED052UL, "NBT string too long") \
	X(CW_ERR_UUID_LEN,       0xCCDED053UL, "Map UUID byte array length is not 16") \
	\
	X(AL_ERR_INIT_DEVICE,    0xCCDED054UL, "Unknown error occurred creating OpenAL device") \
	X(AL_ERR_INIT_CONTEXT,   0xCCDED055UL, "Unknown error occurred creating OpenAL context") \
	\
	X(INF_ERR_BLOCKTYPE,     0xCCDED056UL, "Block has invalid block type") \
	X(INF_ERR_LEN_VERIFY,    0xCCDED057UL, "Block length checksum failed") \
	X(INF_ERR_REPEAT_BEG,    0xCCDED058UL, "Attempted to repeat codewords before first code") \
	X(INF_ERR_REPEAT_END,    0xCCDED059UL, "Attempted to repeat codewords after last code") \
	X(INF_ERR_INVALID_CODE,  0xCCDED05AUL, "Attempted to decode unknown codeword") \
	X(INF_ERR_NUM_CODES,     0xCCDED05BUL, "Too many codewords specified for bit length") \
	\
	X(ERR_DOWNLOAD_INVALID,  0xCCDED05CUL, "Website denied download or doesn't exist") \
	X(ERR_NO_AUDIO_OUTPUT,   0xCCDED05DUL, "No audio output devices plugged in") \
	X(ERR_INVALID_DATA_URL,  0xCCDED05EUL, "Cannot download from invalid URL") \
	X(ERR_INVALID_OPEN_URL,  0xCCDED05FUL, "Cannot navigate to invalid URL") \
	\
	X(NBT_ERR_EXPECTED_I8,   0xCCDED060UL, "Expected Int8 NBT tag") \
	X(NBT_ERR_EXPECTED_I16,  0xCCDED061UL, "Expected Int16 NBT tag") \
	X(NBT_ERR_EXPECTED_I32,  0xCCDED062UL, "Expected Int32 NBT tag") \
	X(NBT_ERR_EXPECTED_F32,  0xCCDED063UL, "Expected Float32 NBT tag") \
	X(NBT_ERR_EXPECTED_STR,  0xCCDED064UL, "Expected String NBT tag") \
	X(NBT_ERR_EXPECTED_ARR,  0xCCDED065UL, "Expected ByteArray NBT tag") \
	X(NBT_ERR_ARR_TOO_SMALL, 0xCCDED066UL, "ByteArray NBT tag too small") \
	\
	X(HTTP_ERR_NO_SSL,       0xCCDED067UL, "HTTPS URLs are not currently supported") \
	X(HTTP_ERR_REDIRECTS,    0xCCDED068UL, "Too many attempted HTTP redirects") \
	X(HTTP_ERR_RELATIVE,     0xCCDED069UL, "Unsupported relative URL format") \
	X(HTTP_ERR_INVALID_BODY, 0xCCDED06AUL, "HTTP message doesn't have Content-Length or use Chunked transfer encoding") \
	X(HTTP_ERR_CHUNK_SIZE,   0xCCDED06BUL, "HTTP message chunk has negative size/length") \
	X(HTTP_ERR_TRUNCATED,    0xCCDED06CUL, "HTTP response header was truncated due to being too long") \
	X(HTTP_ERR_NO_RESPONSE,  0xCCDED06DUL, "First attempt to read response returned 0 bytes") \
	\
	X(SSL_ERR_CONTEXT_DEAD,  0xCCDED070UL, "Server shutdown the SSL context and it must be recreated") \
	X(PNG_ERR_16BITSAMPLES,  0xCCDED071UL, "16 bps PNGs unsupported") \
	X(ERR_NO_NETWORKING,     0xCCDED072UL, "No working network access") \
	X(ERR_NON_WRITABLE_FS,   0xCCDED073UL, "No writable filesystem detected") \
	\
	X(PNG_ERR_TOO_SMALL,     0xCCDED074UL, "Image <= 0 pixels in size") \
	X(PNG_ERR_MULTI_HDRS,    0xCCDED075UL, "Image has more than one header") \


#define ENUMERATE(NAME, VALUE, DESCRIPTION) \
	NAME                  = VALUE,
//  ERROR_BASE            = 0xCCDED000UL

#define SWITCH_CASE(NAME, VALUE, DESCRIPTION) \
	case NAME: return DESCRIPTION;

#ifdef __cplusplus
extern "C" {
#endif

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc23-extensions"
#pragma clang diagnostic ignored "-Wcovered-switch-default"

// Extended enum size is considered a C23 extension
enum CC_ERRORS: unsigned long {
	ListErrors(ENUMERATE)
};
#undef ENUMERATE

/**
 * @returns a description for every OpenCraft specific error code
 */
static inline const char* Error_GetDescription(enum CC_ERRORS res) {
	switch (res) {
		ListErrors(SWITCH_CASE)
	default:
		return 0;
	}
}
#undef SWITCH_CASE
#undef ListErrors
#pragma clang diagnostic pop

#ifdef __cplusplus
}
#endif
