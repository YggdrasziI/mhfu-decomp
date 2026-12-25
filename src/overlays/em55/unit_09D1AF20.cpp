/* unit_09D1AF20: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AF20_em55.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1AF20_em55: frees the effect slot at +0x7B6 if it is set
 * (not -1) with func_0886CE10 and marks it -1. Offsets are raw. */

typedef signed char s8;
typedef int s32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_0886CE10(Unk08A62C7C *, s32);
void func_09D1AF20_em55(UnkObj_A *p);
}

void func_09D1AF20_em55(UnkObj_A *p) {
    s32 i;
    Unk089BEE08_790 *sub = &((Unk089BEE08 *)p)->unk790;

    for (i = 0; i < 1; i++) {
        s8 *slot = &sub->unk26[i];
        if (*slot != -1) {
            func_0886CE10(D_08A62C7C, *slot);
            *slot = -1;
        }
    }
}
