/* unit_09D1F8B8: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F8B8_em02.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F8B8_em02: frees the three effect slots at +0x7FC that are set
 * (not -1) with func_0886CE10 and marks them -1. Offsets are raw. */

typedef signed char s8;
typedef int s32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_0886CE10(Unk08A62C7C *, s32);
void func_09D1F8B8_em02(Unk089BE6B0 *p);
}

void func_09D1F8B8_em02(Unk089BE6B0 *p) {
    s32 i;
    Unk089BE6B0_790 *sub = &p->unk790;

    for (i = 0; i < 3; i++) {
        s8 *slot = &sub->unk6C[i];
        if (*slot != -1) {
            func_0886CE10(D_08A62C7C, *slot);
            *slot = -1;
        }
    }
}
