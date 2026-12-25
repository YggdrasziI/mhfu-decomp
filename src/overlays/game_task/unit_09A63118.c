/* unit_09A63118: 0x09A63118-0x09A63188, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63118_game_task.
 */
#include "unk_task.h"

typedef int s32;
typedef unsigned short u16;

void *memcpy(void *, const void *, unsigned int);
extern char *func_09A630D0_game_task(Unk09A44C5C *a0, s32 a1);

char *func_09A63118_game_task(Unk09A44C5C *a0, s32 a1, u16 a2) {
    char *base;
    s32 off;

    base = func_09A630D0_game_task(a0, a1);
    if (a2 == 0xFFFF) {
        return 0;
    }
    memcpy(&off, base + a2 * 4, 4);
    if (off == -1) {
        return 0;
    }
    return base + off;
}
