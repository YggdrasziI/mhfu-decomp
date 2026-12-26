/* unit_09B32228: 0x09B32228-0x09B322F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32228_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B32228_game_task: 1 or 2 from the byte at +0x790+0x5E when the
 * bytes at +0x298/+0x299 are 6/2; otherwise 1 when the state at +0x324 is
 * 0x421 and the motion at +0x80 is past key 36 but not past key 382.
 * Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
s32 func_09B32228_game_task(Unk09AC46B0 *p);
}

static inline s32 win(Unk09AC46B0 *p) {
    if (func_08864408(&p->unk80, 0, 36.0f) != 0 && func_08864408(&p->unk80, 0, 382.0f) == 0) {
        return 1;
    }
    return 0;
}

s32 func_09B32228_game_task(Unk09AC46B0 *p) {
    Unk089BCC44_790 *s = &((Unk089BCC44 *)p)->unk790;

    if (p->unk298 == 6 && p->unk299 == 2) {
        return (s->unk5E != 0) ? 1 : 2;
    }
    switch (p->unk324[0]) {
    case 0x421:
        if ((u8)win(p)) {
            return 1;
        }
        break;
    }
    return 0;
}
