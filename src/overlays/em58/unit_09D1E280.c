/* unit_09D1E280: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E280_em58.
 */
#include "unk_objects.h"

/* func_09D1E280_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2), countdown at +0x414. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1B788_em58(Unk09AC46B0 *p);
extern void func_09D216F8_em58(UnkObj_A *p, s8 a1, s32 a2, f32 f);
extern void func_09D217C8_em58(UnkObj_A *p);

void func_09D1E280_em58(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
        p->unk414 = 10;
        func_09D216F8_em58((UnkObj_A *)p, 0, 0x2D, -150.0f);
        break;
    case 1:
        func_09D217C8_em58((UnkObj_A *)p);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk414 -= 1;
            if (p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x2D, 0, 0);
                func_09D216F8_em58((UnkObj_A *)p, 2, 0x2D, 10000.0f);
            }
        }
        break;
    case 2:
        func_09D217C8_em58((UnkObj_A *)p);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
