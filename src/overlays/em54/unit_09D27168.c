/* unit_09D27168: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27168_em54.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09D211F8_em54(Unk09AC46B0 *, s32, s32);
extern void func_09D21200_em54(Unk09AC46B0 *, u8);
extern void func_09C9BF10(f32, UnkObj_A *, s32, s32, s32);
extern void func_09D213D0_em54(Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern u8 D_09D3A718_em54[];
extern u8 D_09D3A719_em54[];

void func_09D27168_em54(Unk09AC46B0 *p, s32 arg) {
    s32 idx;
    f32 floor;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = D_09D3A718_em54[(arg & 0xF) * 2];
        func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        if (arg & 0x10) {
            p->unk280 = 2;
        } else {
            p->unk280 = 1;
        }
        break;
    case 1:
        idx = arg & 0xF;
        if (idx == 0) {
            if (func_08864348(40.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
                p->unk414 = D_09D3A719_em54[idx * 2];
                func_09AC5228((UnkObj_A *)p, 0x33, 0, 0);
            }
        } else {
            if (func_08864348(106.0f, &p->unk80, 0)) {
                if (--p->unk414 <= 0) {
                    p->unk1D5 += 1;
                    p->unk414 = D_09D3A719_em54[idx * 2];
                    func_09AC5228((UnkObj_A *)p, 0x33, 0, 0);
                }
            }
        }
        break;
    case 2:
        if (func_08864348(20.0f, &p->unk80, 0)) {
            if (p->unk1E8 == 0x36 || p->unk1E8 == 0x3C) {
                switch (arg & 0xF) {
                case 0:
                    func_09C9BF10(1.0f, (UnkObj_A *)p, 0xA, 0x2000, 0);
                    func_09D213D0_em54(p, 0x25, 2, 1, 0x2000, 0);
                    break;
                case 1:
                    switch (p->unk414) {
                    case 3:
                    func_09C9BF10(1.0f, (UnkObj_A *)p, 0x12, 0x1555, 0xF1C8);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x1555, 0xF1C8);
                    break;
                    case 2:
                    func_09C9BF10(1.0f, (UnkObj_A *)p, 0x12, 0x11C7, 0);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x11C7, 0);
                    break;
                    case 1:
                    func_09C9BF10(1.0f, (UnkObj_A *)p, 0x12, 0x1555, 0xE39);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x1555, 0xE39);
                    break;
                    }
                    break;
                case 2:
                    func_09C9BF10(1.0f, (UnkObj_A *)p, 0xA, 0x2000, 0);
                    func_09D213D0_em54(p, 0x25, 2, 2, 0x2000, 0);
                    break;
                case 3:
                    switch (p->unk414) {
                    case 3:
                    case 1:
                    case 2:
                    func_09C9BF10(1.0f, (UnkObj_A *)p, 0xA, 0x11C7, 0);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x11C7, 0);
                    break;
                    }
                    break;
                case 4:
                    func_09C9BF10(1.0f, (UnkObj_A *)p, 0xA, 0x11C7, 0);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x11C7, 0);
                    break;
                }
            }
        }
        if (func_08864348(46.0f, &p->unk80, 0)) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x2D, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            if (arg & 0x10) {
                func_09D21200_em54(p, 0);
            } else {
                func_09D211F8_em54(p, 0, 0);
            }
        }
        break;
    }
    floor = p->unk2CC;
    if (p->unk204 < floor) {
        p->unk204 = floor;
    }
}
