/* unit_0886B064: 0x0886B064-0x0886B0E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

/* func_0886B064 */

typedef int s32;

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_0886E92C(Unk08A62C7C *, s32);

s32 func_0886B064(Unk08A62C7C *arg0) {
    s32 t;

    if (arg0->unk14 <= 0) {
        return 2;
    }
    t = arg0->unk14 - arg0->unk18;
    arg0->unk14 = t;
    if (t <= 0) {
        if (func_0886A30C(arg0, 1) == 0) {
            func_0886E92C(arg0, 0);
        }
        if (arg0->unk14 <= 0) {
            arg0->unk14 = 0;
        }
        return 1;
    }
    return 0;
}
