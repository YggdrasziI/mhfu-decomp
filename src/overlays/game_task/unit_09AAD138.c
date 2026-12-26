/* unit_09AAD138: 0x09AAD138-0x09AAD200, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD138_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AAD138_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)((char *)base + (s32)((char *)(i * 4)) + 0x1220);
}

u8 func_09AAD138_game_task(UnkObj_A *arg0)
{
    Unk09C121B0 *base;
    char *e;
    s32 i;
    u8 k;

    if (arg0->unk29C != 0) {
        base = D_09C121B0_game_task;
        for (i = 0; i < 20; i++) {
            e = get_entry(base, i);
            if (e != 0 && arg0->unk3F0 == *(u8 *)(e + 0x1E4)) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 7 || k == 0x32 || k == 0x37 || k == 0x3A || k == 0x48) {
                    if (*(s8 *)(e + 0x480) == 0) {
                        break;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
