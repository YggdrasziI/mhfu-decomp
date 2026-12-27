/* unit_08815024: 0x08815024-0x08815108 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#pragma optimize_for_size off

/* func_08815024: searches the current block's entry list for an element
 * that func_08815108 rejects (hypothesis on the purpose). */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern s32 func_08815108(Unk089CBBE4 *, Unk089CBBE4_A90 *, s32);

s8 func_08815024(Unk089CBBE4 *p) {
    Unk089CBBE4_AAC *b;
    Unk089CBBE4_AAC_1C *e;
    Unk089CBBE4_A90 **q;
    s32 n;

    b = p->unkAAC;
    if (b == 0) {
        p->unkA90 = 0;
        return -1;
    }
    p->unkA90 = b->unk28;
    if (p->unkB14 != 0) {
        return 0;
    }
    e = p->unkAAC->unk1C;
    if (e == 0) {
        return 0;
    }
    e += (p->unkB16 + p->unkB1C * p->unkB18);
    n = e->unk0;
    if (n == 0) {
        return 0;
    }
    q = e->unk4;
    for (; n > 0; n--, q++) {
        if ((u8)func_08815108(p, *q, 1) == 0) {
            p->unkA90 = *q;
            return 1;
        }
    }
    return 0;
}
