/* unit_09D1D378: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D378_em20.
 * Same shape as func_09D1F528_em15 (src/overlays/em15/unit_09D1F528.c): state 2
 * clears the byte at +0x3CF instead of calling func_09AD4F18, and the
 * func_09ACF548 step (+0xDE, clamped to +0x4A0) is written inline.
 */
#include "unk_objects.h"

/* func_09D1D378_em20 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378(UnkObj_A *, s32);
extern void func_09AC73B0(UnkObj_A *, s32);
extern void func_09ACB610(UnkObj_A *, s32, s32, s32);
extern void func_09ACF510(UnkObj_A *, s32);
extern void func_09AD8778(UnkObj_A *, s32);
extern void func_09D1C5D0_em20(Unk09AC46B0 *);

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09D1D378_em20(Unk09AC46B0 *p) {
    u8 st;

    func_09AD8778((UnkObj_A *)p, 3);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x4F, 0, 0);
        func_09AC7378((UnkObj_A *)p, 1);
        func_09AC73B0((UnkObj_A *)p, 1);
        break;
    case 1:
        if (KEY(56.0f) || KEY(108.0f) || KEY(126.0f) || KEY(138.0f) || KEY(170.0f)) {
            func_09ACB610((UnkObj_A *)p, 0x26, 0x23, 0);
            func_09C8A430(5.0f, (UnkObj_A *)p, 7, 0);
        }
        if (KEY(210.0f) || KEY(218.0f)) {
            func_09C8A430(2.5f, (UnkObj_A *)p, 7, 0);
        }
        if (KEY(52.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 8, 0);
        }
        if (KEY(106.0f) || KEY(130.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 6, 0);
        }
        if (KEY(124.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 6, 1);
        }
        if (KEY(170.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0xF, 0);
        }
        if (KEY(192.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x10, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x3B, 0, 0);
            func_09ACF510((UnkObj_A *)p, (s32)(0.05f * (f32)p->unk41E));
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            p->unk3CF = 0;
            func_09AC7378((UnkObj_A *)p, 0);
            func_09AC73B0((UnkObj_A *)p, 0);
            func_09D1C5D0_em20(p);
        }
        break;
    }
    p->unk498 += 0xDE;
    if (p->unk4A0 < p->unk498) {
        p->unk498 = p->unk4A0;
    }
}
