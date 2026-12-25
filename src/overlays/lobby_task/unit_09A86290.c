/* unit_09A86290: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86290_lobby_task.
 */

/* Clears the menu state at +0x60 - +0x7D. */

#include "unk_shop.h"

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

void func_09A86290_lobby_task(Unk09B23820 *o) {
    o->unk60 = 0;
    o->unk62 = 0;
    o->unk64 = 0;
    o->unk66 = 0;
    o->unk67 = 0;
    o->unk68 = 0;
    o->unk69 = 0;
    o->unk6A = 0;
    o->unk6B = 0;
    *(s32 *)&o->unk6C = 0;
    *(s32 *)&o->unk70 = 0;
    *(s32 *)&o->unk74 = 0;
    *(s32 *)&o->unk78 = 0;
    o->unk7C = 0xFFFF;
}
