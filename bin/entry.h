#ifndef PL_ENTRY_H_49B6C453
#define PL_ENTRY_H_49B6C453

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "revo-uninstaller-2026-752d5a8d"
#define PL_VER "5.5.6"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
