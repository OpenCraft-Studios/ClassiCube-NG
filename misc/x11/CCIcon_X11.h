static const unsigned char CCIcon_Data[] = {
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wc23-extensions"
#embed "classicube_icon"
#pragma GCC diagnostic pop
};

static const int CCIcon_Size = sizeof(CCIcon_Data) / sizeof(CCIcon_Data[0]);

#if defined(__cplusplus) && __cplusplus >= 201103L
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wc++98-compat"
static_assert(sizeof(CCIcon_Data[0]) == 1, "CCIcon_Data must use bytes");
static_assert(CCIcon_Size == sizeof(CCIcon_Data), "Invalid CCIcon_Size");
#pragma GCC diagnostic pop
#endif
