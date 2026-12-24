/* unit_0886E0D8: 0x0886E0D8-0x0886E130 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef int s32;
typedef unsigned short u16;

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_0886E130(Unk08A62C7C *, s32, s32);

void func_0886E0D8(Unk08A62C7C *arg0, u16 arg1, s32 arg2) {
    if (func_0886A30C(arg0, 1) == 0) {
        func_0886E130(arg0, arg1 & 0xFFFF, arg2);
    }
}
