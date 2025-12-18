#include "text.gen.h"
#include <string.h>

#if _WIN32
#include <windows.h>
#define PATH_MAX MAX_PATH
#elif __linux__
#include <linux/limits.h>
#else
#error "Target OS is not supported"
#endif

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

char g_path[PATH_MAX] = {0};

typedef enum {
  FUN_ID_NONE = 0,
  FUN_ID_HELP,
  FUN_ID_DEFAULT,
} FUN_ID;

int32_t parse_args(int32_t argc, char **argv) {
  if (argc == 1) {
    return FUN_ID_NONE;
  }

  if (argc == 2) {
    if (strcmp(argv[1], "--help") || strcmp(argv[1], "-h")) {
      return FUN_ID_HELP;
    } else {
      return FUN_ID_DEFAULT;
    }
  }

  return FUN_ID_NONE;
}

int32_t main(int32_t argc, char **argv) {
  parse_args(argc, argv);
  return EXIT_SUCCESS;
}
