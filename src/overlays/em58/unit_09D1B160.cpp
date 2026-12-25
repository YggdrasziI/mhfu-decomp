/* unit_09D1B160: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B160_em58.
 * Same code as func_09D1AF20_em55 (src/overlays/em55/unit_09D1AF20.c) with other symbols and constants.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1B160_em58: frees the effect slot at +0x7D9 if it is set
 * (not -1) with func_0886CE10 and marks it -1. Offsets are raw. */

typedef signed char s8;
typedef int s32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_0886CE10(Unk08A62C7C *, s32);
void func_09D1B160_em58(Unk089BEF04 *p);
}

void func_09D1B160_em58(Unk089BEF04 *p) {
    s32 i;
    Unk089BEF04_790 *sub = &p->unk790;

    for (i = 0; i < 1; i++) {
        s8 *slot = &sub->unk49[i];
        if (*slot != -1) {
            func_0886CE10(D_08A62C7C, *slot);
            *slot = -1;
        }
    }
}
