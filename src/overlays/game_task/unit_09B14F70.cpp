/* unit_09B14F70: 0x09B14F70-0x09B15088, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14F70_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B14F70_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
}

static inline char *slot_get(Unk09C121B0 *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

unsigned char Unk089BC854::vfunc_DC(unsigned char mode) {
    Unk09C121B0 *base;
    UnkObj_A *e;
    u8 i;

    base = D_09C121B0_game_task;
    for (i = 0; i < 20; i++) {
        e = (UnkObj_A *)slot_get(base, i);
        if (e != 0 && (s32)(this->unk29A == e->unk29A) != 0 &&
            e->unk1E8 == 0x50) {
            break;
        }
    }
    if (i >= 20) {
        return 0;
    }
    switch ((u8)mode) {
    case 0:
        if (e->unk298 == 3 && e->unk299 == 5) {
            return 1;
        }
        break;
    case 1:
        if (e->unk298 == 3 && e->unk299 == 6) {
            return 1;
        }
        break;
    case 2:
        return 1;
    default:
        return 0;
    }
    return 0;
}
