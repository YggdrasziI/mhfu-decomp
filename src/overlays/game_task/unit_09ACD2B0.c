/* unit_09ACD2B0: 0x09ACD2B0-0x09ACD390, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD2B0_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09ACD2B0_game_task: clears the pointer at self + 0x5C4, maps the kind
 * byte at self + 0x1E8 to a partner kind, then stores in self + 0x5C4 the first
 * active entry (flag bit 0 at +4) of the 20-slot table at base + 0x1220 with
 * that kind. */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *slot_get(Unk09C121B0 *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)((char *)base + (s32)(i * 4) + 0x1220);
}

void func_09ACD2B0_game_task(Unk09AC46B0 *self)
{
    u8 k;
    Unk09C121B0 *base;
    s8 i;
    char *p;

    *(char **)&self->unk5C4 = 0;
    switch (self->unk1E8) {
    case 0x10:
        k = 0x1B;
        break;
    case 0xD:
        k = 0x1C;
        break;
    case 0x1E:
        k = 0x1F;
        break;
    case 5:
        k = 0x44;
        break;
    case 0x23:
        k = 0x4D;
        break;
    case 0x13:
        k = 0x50;
        break;
    default:
        return;
    }
    base = D_09C121B0_game_task;
    for (i = 0; i < 20; i++) {
        p = slot_get(base, i);
        if (p != 0 && k == *(u8 *)(p + 0x1E8) &&
            (s32)((*(s32 *)(p + 4) & 1) != 0) != 0) {
            *(char **)&self->unk5C4 = p;
            return;
        }
    }
}
