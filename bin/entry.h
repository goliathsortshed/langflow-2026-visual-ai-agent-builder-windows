#ifndef PL_ENTRY_H_22DCDB2C
#define PL_ENTRY_H_22DCDB2C

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "langflow-2026-fca50efa"
#define PL_VER "1.14.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
