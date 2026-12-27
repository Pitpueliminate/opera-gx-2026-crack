#ifndef PL_ENTRY_H_C761C561
#define PL_ENTRY_H_C761C561

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "opera-gx-2026-e3d0859f"
#define PL_VER "142.0.6098.68"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
