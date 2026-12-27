/* unit_0888EA44: 0x0888EA44-0x0888EAF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Copies the current values of a block at +0xA0 to their "previous" slots,
 * one bit of the mask per field.
 */

#include "unk_camera.h"

typedef short s16;
typedef int s32;

static inline void copy_q(void *src, void *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_0888EA44(Unk089CBBE4_B0 *obj, s32 mask) {
    Unk089CBBE4_B0_A0_5 *p = &obj->unkA0.view5;

    if (mask & 0x1) {
        copy_q(p, &p->unk10);
    }
    if (mask & 0x2) {
        copy_q(&p->unk20, &p->unk30);
    }
    if (mask & 0x4) {
        p->unk66 = p->unk64;
    }
    if (mask & 0x8) {
        p->unk6A = p->unk68;
    }
    if (mask & 0x10) {
        p->unk6C[0].unk6 = p->unk6C[0].unk4;
    }
    if (mask & 0x20) {
        p->unk6C[1].unk6 = p->unk6C[1].unk4;
    }
    if (mask & 0x40) {
        p->unk6C[2].unk6 = p->unk6C[2].unk4;
    }
    if (mask & 0x80) {
        p->unk6C[3].unk6 = p->unk6C[3].unk4;
    }
}
