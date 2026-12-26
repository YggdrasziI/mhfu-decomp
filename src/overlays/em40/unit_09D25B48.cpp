/* func_09D25B48_em40 (em40.ovl, ULES01213) */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern void func_09D1C988_em40(Unk089BB798 *, u8);
extern u8 func_09D1CCA0_em40(Unk089BB798 *);
extern void func_09D1CDC8_em40(Unk089BB798 *);
extern void func_09D2C1A8_em40(Unk089BB798 *);
void func_09D25B48_em40(Unk089BB798 *p);
}

void func_09D25B48_em40(Unk089BB798 *p) {
    s32 done = 0;

    p->unk4C0 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x34, 0, 0x46);
        p->unk5F0 = 0x32;
        func_09D1C988_em40(p, 0xE);
        func_09AD7A08(p, (char *)&p->unk200, 0);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 76.0f)) {
            ((char *)p)[0x280] = 2;
            done = func_09D1CCA0_em40(p);
        }
        if (done != 0) {
            if (p->unk200.y <= p->unk2CC) {
                func_09AC5228(p, 0x39, 0, 0);
                p->unk1D5 += 1;
                ((char *)p)[0x280] = 0;
                p->unk200.y = p->unk2CC;
                func_09D2C1A8_em40(p);
                func_08812F90(D_089CBBE4, 2, p);
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1CDC8_em40(p);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
