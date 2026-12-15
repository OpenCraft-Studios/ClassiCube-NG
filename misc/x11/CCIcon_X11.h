#pragma once

static const unsigned char CCIcon_Data[] = {
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc23-extensions"
#embed "classicube_icon"
#pragma clang diagnostic pop
};

static const int CCIcon_Size = sizeof(CCIcon_Data) / sizeof(CCIcon_Data[0]);

#if defined(__cplusplus) && __cplusplus >= 201103L
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc++98-compat"
static_assert(sizeof(CCIcon_Data[0]) == 1, "CCIcon_Data must use bytes");
static_assert(CCIcon_Size == sizeof(CCIcon_Data), "Invalid CCIcon_Size");
#pragma clang diagnostic pop
#endif
