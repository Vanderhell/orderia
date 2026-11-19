#ifndef RM_LOOKUP_MIRRORED_I32_H
#define RM_LOOKUP_MIRRORED_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
bool pc_lookup_mirrored_i32(const int32_t *table, size_t count, int32_t index,
                            int32_t *value);
#endif
