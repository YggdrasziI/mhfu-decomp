/* unit_09ACC3A0: 0x09ACC3A0-0x09ACC480, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC3A0_game_task.
 */

/* func_09ACC3A0_game_task (game_task.ovl, ULES01213)
 *
 * Resets the state of the object `o`: pending flag callees first, then
 * counters cleared and the default state set. Obj is a placeholder type;
 * field names are their offsets.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern s32 D_09BC7F50_game_task;

extern void func_09ACC7B8_game_task(Unk09AC46B0 *);
extern void func_09ACC640_game_task(Unk09AC46B0 *);
extern void func_09ACC930_game_task(Unk09AC46B0 *);
extern s32 func_09AC92B0_game_task(UnkObj_A *, u8, s16);

void func_09ACC3A0_game_task(UnkObj_A *o) {
    if (o->unk522 & 8) {
        func_09ACC7B8_game_task((Unk09AC46B0 *)o);
    }
    if (o->unk522 & 1) {
        func_09ACC640_game_task((Unk09AC46B0 *)o);
    }
    if (o->unk522 & 0x10) {
        func_09ACC930_game_task((Unk09AC46B0 *)o);
    }
    *(s32 *)((char *)o + 0x554) = 0;
    o->unk688 = 0;
    *(s32 *)&o->unk558 = 0;
    *(s32 *)&o->unk68C = 0;
    *(s32 *)((char *)o + 0x55C) = 0;
    *(s32 *)&o->unk690 = 0;
    *(s32 *)((char *)o + 0x560) = 0;
    *(s32 *)&o->unk694 = 0;
    o->unk54A = 0;
    o->unk446 = 0;
    o->unk448 = 0;
    *(s32 *)((char *)o + 0x49C) = D_09BC7F50_game_task;
    o->unk3CF = 2;
    o->unk521 = 2;
    o->unk522 |= 2;
    o->unk523 = 1;
    func_09AC92B0_game_task(o, 0, 0);
    o->unk4C0 = 0x1E;
    o->unk77C = 0x1518;
}
