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

extern "C" {
extern s32 D_09BC7F50_game_task;

extern void func_09ACC7B8_game_task(Unk09AC46B0 *);
extern void func_09ACC640_game_task(Unk09AC46B0 *);
extern void func_09ACC930_game_task(Unk09AC46B0 *);
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
void func_09ACC3A0_game_task(Unk09AC46B0 *o);
}

void func_09ACC3A0_game_task(Unk09AC46B0 *o) {
    if (o->unk522 & 8) {
        func_09ACC7B8_game_task(o);
    }
    if (o->unk522 & 1) {
        func_09ACC640_game_task(o);
    }
    if (o->unk522 & 0x10) {
        func_09ACC930_game_task(o);
    }
    o->unk554[0] = 0;
    o->unk688[0] = 0;
    o->unk554[1] = 0;
    o->unk688[1] = 0;
    o->unk554[2] = 0;
    o->unk688[2] = 0;
    o->unk554[3] = 0;
    o->unk688[3] = 0;
    o->unk54A = 0;
    o->unk446 = 0;
    o->unk448 = 0;
    o->unk49C = D_09BC7F50_game_task;
    o->unk3CF = 2;
    o->unk521 = 2;
    o->unk522 |= 2;
    o->unk523 = 1;
    func_09AC92B0_game_task(o, 0, 0);
    o->unk4C0 = 0x1E;
    o->unk77C = 0x1518;
}
