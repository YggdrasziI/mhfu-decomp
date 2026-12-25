/* unit_09A86228: 0x09A86228-0x09A86300, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86228_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned long long u64;

extern "C" void func_09CB23F0(Unk09A652A0 *, s32, s32);

/* Clears the byte at +0x114B, then, unless the state bytes forbid it or bit
 * 33 of the flags is set, sets it again, raises the halfword at +0x388 to at
 * least 10 (setting +0x452/+0x454 to 30 when it was 0) and calls
 * func_09CB23F0 with (1, 1). */
extern "C" void func_09A86228_game_task(Unk09A652A0 *o)
{
    o->unk114B = 0;
    switch (o->unk298) {
    case 4:
        break;
    case 3:
        break;
    default:
        if (o->unk280 == 2) {
            break;
        }
        if (*(u16 *)&o->unk35E > 0) {
            break;
        }
        switch (o->unk1E1) {
        case 0:
        case 2:
            break;
        case 1:
            if ((bool)(o->unk11E0 & 0x200000000LL) != 0) {
                break;
            }
            o->unk114B = 1;
            if (o->unk388 == 0) {
                o->unk452 = 30;
                o->unk454 = 30;
            }
            if (o->unk388 < 10) {
                o->unk388 = 10;
            }
            func_09CB23F0(o, 1, 1);
            break;
        }
        break;
    }
}
