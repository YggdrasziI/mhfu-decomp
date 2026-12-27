/* unit_09A69278: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69278_download_task.
 */
#include "unk_types_download_task.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09A689B0_download_task(Unk09AAB720 *);
extern void func_09A691D0_download_task(Unk09AAB720 *);

Unk09AAB720 *func_09A69278_download_task(Unk09AAB720 *g, u16 code, s32 kind) {
    if (g != 0) do {
        if (g->unk0 == 2) {
            g->unk6 = code;
            g->unk3 = kind;
            g->unk0 = 1;
            func_09A689B0_download_task(g);
            func_09A691D0_download_task(g);
            break;
        }
        g = g->unk14;
    } while (g != 0);
    return g;
}
