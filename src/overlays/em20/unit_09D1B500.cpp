/* func_09D1B500_em20 (em20.ovl, ULES01213) */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern f32 D_09BCC5A8[];
extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09D1B788_em20(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1B988_em20(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1BC98_em20(Unk089BBA8C *arg0, s32 arg1, u8 arg2);
extern void func_09D1C188_em20(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1C498_em20(Unk089BBA8C *arg0, s32 arg1, u8 arg2);
void func_09D1B500_em20(Unk089BBA8C *p, s32 a1, s32 a2, u8 a3);
}

void func_09D1B500_em20(Unk089BBA8C *p, s32 a1, s32 a2, u8 a3) {
    Unk089BBA8C_790 *q = &p->unk790;

    if (p->unk6DB != 0) {
        func_09AD0FA8((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0((UnkObj_A *)p, 0);
    q->unk38 = 0;
    if (q->unk39 != -1) {
        func_0886CE10(D_08A62C7C, q->unk39);
        q->unk39 = -1;
    }
    if (p->unk6DB != 0) {
        if ((u16)a1 != 5 && (u16)a1 != 4) {
            if (func_08865CB8((UnkObj_A *)p, 3, 9) != 0 || func_08865CB8((UnkObj_A *)p, 3, 4) != 0) {
                a1 = 3;
                a2 = 7;
            }
        }
    }
    switch ((u16)a1) {
    case 0:
        func_09D1B788_em20(p, a2, a3);
        break;
    case 1:
        func_09D1B988_em20(p, a2, a3);
        break;
    case 2:
        func_09D1BC98_em20(p, a2, a3);
        break;
    case 3:
        func_09D1C188_em20(p, a2, a3);
        break;
    case 4:
        func_09D1C498_em20(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340((UnkObj_A *)p);
            }
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            p->unk280 = 2;
            p->unk204 = D_09BCC5A8[p->unk29A];
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 6:
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
