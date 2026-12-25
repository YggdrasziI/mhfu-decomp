/* unit_09D1DD90: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD90_em58.
 */
#include "unk_camera.h"
#include "unk_objects.h"

/*
 * em58 overlay, func_09D1DD90_em58 (0x09D1DD90-0x09D1DF70): monster state
 * machine on the step byte at +0x1D5. The height at +0x204 never ends below
 * the ground height at +0x2CC.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_08813024(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_08865E94(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B748_em58(Unk09AC46B0 *);

void func_09D1DD90_em58(Unk09AC46B0 *p) {
    p->unk4C0 = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0x33, 0, 0);
        p->unk523 = 1;
        if (p->unk244 > -50.0f) {
            p->unk244 = -50.0f;
        }
        p->unk250 = 0.0f;
        p->unk254 = -10.0f;
        p->unk258 = 0.0f;
        break;
    case 1:
        func_08865E94((UnkObj_A *)p);
        if (func_08864408(&p->unk80, 0, 66.0f) &&
            p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x35, 0, 0);
            p->unk204 = p->unk2CC;
            p->unk280 = 0;
            func_08865E40((UnkObj_A *)p);
            p->unk414 = 0x1C2;
        }
        break;
    case 2:
        if (func_08864348(&p->unk80, 0, 124.0f)) {
            func_08813024(D_089CBBE4, 2, (UnkObj_A *)p, 2);
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x36, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B748_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
