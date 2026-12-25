/* unit_09CAFDD8: 0x09CAFDD8-0x09CAFDF0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFDD8_game_sub.
 */
#include "unk_model.h"

/* func_09CAFDD8_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises a node: stores the halfwords at +0x90, +0x92, +0x94 and the
 * words at +0x2C, +0x30. Field names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;

typedef struct Obj {
    char pad0[0x2C];
    s32 unk2C;          /* 0x2C */
    s32 unk30;          /* 0x30 */
    char pad34[0x5C];
    s16 unk90;          /* 0x90 */
    s16 unk92;          /* 0x92 */
    s16 unk94;          /* 0x94 */
} Obj;

void func_09CAFDD8_game_sub(Obj *o, s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e)
{
    o->unk90 = a;
    o->unk2C = (s32)b;
    o->unk30 = (s32)c;
    o->unk92 = d;
    o->unk94 = e;
}
