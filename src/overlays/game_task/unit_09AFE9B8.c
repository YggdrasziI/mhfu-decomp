/* unit_09AFE9B8: 0x09AFE9B8-0x09AFEA90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE9B8_game_task.
 */
#include "unk_objects.h"

/* func_09AFE9B8_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_09C121B0_game_task;

static inline char *slot_get(char *base, s16 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + i * 4 + 0x1220);
}

void func_09AFE9B8_game_task(UnkObj_A *self) {
    char *sub = self->unk790;
    s16 i;
    UnkObj_A *p;

    if (self->unk1E8 == 0x46 && *(s16 *)((char *)self + 0x4AE) != 2) {
        for (i = 0; i < 20; i++) {
            p = (UnkObj_A *)slot_get(D_09C121B0_game_task, i);
            if (self == p || p == 0) {
                continue;
            }
            if ((s32)(self->unk29A == p->unk29A) == 0) {
                continue;
            }
            if (p->unk1E8 == 0x46
                && *(s16 *)((char *)p + 0x4AE) == 2
                && (unsigned)(p->unk298 - 4) < 2) {
                *(u8 *)(sub + 0x51) = 1;
                return;
            }
        }
    }
}
