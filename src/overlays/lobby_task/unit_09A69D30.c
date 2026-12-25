/* unit_09A69D30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69D30_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* Records the first byte of each of the five 0x70-byte records at
 * D_089CC438 + 0x696FC in id[] and its index in order[] (-1 for an empty one),
 * and the byte at +0x69935 in b11. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

void func_09A69D30_lobby_task(Unk09B22D70_DA88 *o)
{
    s32 i;
    s8 c;

    for (i = 0; i < 5; i++) {
        c = D_089CC438->unk4A0.unk69254.unk8[(s8)i].unk0;
        if (c != 0) {
            o->unk1C[i] = c;
            o->unkC[i] = i;
        } else {
            o->unk1C[i] = -1;
            o->unkC[i] = -1;
        }
    }
    o->unk11 = D_089CC438->unk4A0.unk69254.unk241;
}
