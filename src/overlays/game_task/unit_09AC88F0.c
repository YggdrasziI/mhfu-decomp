/* unit_09AC88F0: 0x09AC88F0-0x09AC89E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC88F0_game_task.
 */
#include "unk_monsters.h"

/* func_09AC88F0_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *slot_get(Unk09C121B0 *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)((char *)base + (s32)(i * 4) + 0x1220);
}

s32 func_09AC88F0_game_task(void)
{
    Unk09C121B0 *base;
    s32 i;
    char *p;

    base = D_09C121B0_game_task;
    for (i = 0; i < 20; i++) {
        p = slot_get(base, i);
        if (p != 0 && (s32)((*(s32 *)(p + 4) & 1) != 0) != 0) {
            switch (*(u8 *)(p + 0x1E8)) {
            case 7:
            case 0x32:
                if (*(s16 *)(p + 0x2E4) <= *(s16 *)(p + 0x41E) / 2) {
                    return 1;
                }
                break;
            case 0x37:
                if (*(s16 *)(p + 0x2E4) <= *(s16 *)(p + 0x41E) / 2) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}
