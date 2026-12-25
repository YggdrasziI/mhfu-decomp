/* unit_09D20138: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20138_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378(UnkObj_A *, s32);
extern void func_09AC73B0(UnkObj_A *, s32);
extern void func_09ACF510(UnkObj_A *, s32);
extern void func_09ACF570(UnkObj_A *, s32);
extern void func_09AD4F08(UnkObj_A *);
extern void func_09AD8778(UnkObj_A *, s32);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
void func_09D20138_em15(Unk089BBC84 *p);
}

/* State machine on the byte at +0x1D5. */
void func_09D20138_em15(Unk089BBC84 *p) {
    u8 st;

    func_09AD8778(p, 3);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x4F, 0, 0);
        func_09AC7378(p, 1);
        func_09AC73B0(p, 1);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x3B, 0, 0);
            func_09ACF570(p, p->unk4A4);
            func_09AD4F08(p);
            func_09ACF510(p, (s32)(0.05f * (f32)p->unk41E));
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC7378(p, 0);
            func_09AC73B0(p, 0);
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
