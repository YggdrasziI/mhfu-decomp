/* func_09D1E678_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09AD8638(UnkObj_A *);
extern void func_09ADA700(Unk09AC46B0 *);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09ACC728(Unk09AC46B0 *p);
extern void func_09D1E850_em02(Unk089BE6B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1E940_em02(Unk089BE6B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1E9E0_em02(Unk089BE6B0 *arg0, s32 arg1, u8 arg2);
extern void func_09D1ED68_em02(Unk089BE6B0 *arg0, s32 arg1, u8 arg2);
void func_09D1E678_em02(Unk089BE6B0 *p, s32 a1, s32 a2, u8 a3);
}

void func_09D1E678_em02(Unk089BE6B0 *p, s32 a1, s32 a2, u8 a3) {
    if (p->unk6DB != 0) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    switch ((u16)a1) {
    case 0:
        func_09D1E850_em02(p, a2, a3);
        break;
    case 1:
        func_09D1E940_em02(p, a2, a3);
        break;
    case 2:
        func_09D1E9E0_em02(p, a2, a3);
        break;
    case 3:
        func_09D1ED68_em02(p, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 1:
        case 3:
        case 4:
            func_09AD8638(p);
            break;
        case 0x99:
            func_09ADA700(p);
            break;
        }
    case 5:
        p->unk4B0 = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
            func_09AD0918(p);
            break;
        case 5:
            func_09ACC728(p);
            break;
        }
        p->unk4B0 = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
