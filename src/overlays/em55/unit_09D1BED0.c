/* func_09D1BED0_em55 (em55.ovl, ULES01213) */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;

extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);

void func_09D1BED0_em55(UnkObj_A *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        p->unk414 = 300;
        func_09AC5228((UnkObj_A *)p, 0xD, 0, 0);
        break;
    case 1:
        if (--p->unk414 < 0) {
            (p->unk1D5)++;
            p->unk414 = 1;
            func_09AC5228((UnkObj_A *)p, 0xE, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(4.0f, &p->unk80, 0)) {
            if (p->unk29A == 0xE) {
                func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8000);
            }
            switch ((u16)func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
                if (p->unk29A == 0x1E) {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xFF00, 0x8000);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xE800, 0x8000);
                } else {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xFF00, 0x8000);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8000);
                }
                break;
            case 1:
                if (p->unk29A == 0x1E) {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x7800);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8800);
                } else {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xFF00, 0x7800);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8800);
                }
                break;
            case 2:
                if (p->unk29A == 0x1E) {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x7400);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8C00);
                } else {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xFF00, 0x7400);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8C00);
                }
                break;
            case 3:
                if (p->unk29A == 0x1E) {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xFF00, 0x7C00);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xFF00, 0x8400);
                } else {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xFF00, 0x7C00);
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8400);
                }
                break;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--p->unk414 <= 0) {
                (p->unk1D5)++;
                func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1B0F0_em55((Unk09AC46B0 *)p);
        }
        break;
    }
}
