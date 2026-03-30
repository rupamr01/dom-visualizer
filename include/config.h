#ifndef CONFIG_H
#define CONFIG_H

#define DEBUG_MODE 0

#if DEBUG_MODE
#define DEBUG_PRINT(format, ...) printf(format, ##__VA_ARGS__)
#else
#define DEBUG_PRINT(format, ...)
#endif

#endif