/* unit_088CB364: 0x088CB364-0x088CB46C (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088CB364 asm piece, 1 function
 * between unit_088CB32C and unit_088CB46C.
 *
 * C++: virtual call. Sets the state at 0x444 (0, 1 or 2) from a flag, a
 * check and two clock values (alternates every 7200 units after 900).
 * Optimized for speed: `/ 7200` is a multiplication by 0x91A2B3C5
 * (notes/COMPILER.md, "Speed and space").
 */
#include "unk_monsters.h"
#include "unk_stage.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef int s32;

#pragma optimize_for_size off

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0;
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern s32 func_09AB3B88(Unk09C121B0 *, s32, s32, s32);

void func_088CB364(Unk09A4F060_0 *arg0) {
    s32 t;

    if (arg0->vfunc_A4() == 0) {
        arg0->unk444 = 0;
    } else if (func_0886A30C(D_08A62C7C, 1) == 0) {
        if ((u8) func_09AB3B88(D_09C121B0, 0x36, 1, 1) == 1) {
            arg0->unk444 = 2;
        } else {
            t = func_0886A35C(D_08A62C7C, 1);
            if (t - func_0886A35C(D_08A62C7C, 0) < 900) {
                arg0->unk444 = 0;
            } else if ((func_0886A35C(D_08A62C7C, 0) / 7200) & 1) {
                arg0->unk444 = 0;
            } else {
                arg0->unk444 = 1;
            }
        }
    }
}

}
