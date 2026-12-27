/* unit_09A69238: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69238_download_task.
 */
#include "unk_types_download_task.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

Unk09AAB720 *func_09A69238_download_task(Unk09AAB720 *g, u16 code, s32 kind) {
    do {
        if (g->unk6 == code && g->unk3 == (u8) kind) {
            g->unk0 = 1;
            break;
        }
        g = g->unk10;
    } while (g != 0);
    return g;
}
