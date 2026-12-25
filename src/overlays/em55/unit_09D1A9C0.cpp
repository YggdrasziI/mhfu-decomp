/* func_09D1A9C0_em55 (em55.ovl, ULES01213) */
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
extern void func_09D1A5D0_em55(Unk089BEE08 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A610_em55(Unk089BEE08 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A8B0_em55(Unk089BEE08 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A8C8_em55(Unk089BEE08 *arg0, s32 arg1, u8 arg2);
extern void func_09D1A8E0_em55(Unk089BEE08 *arg0, s32 arg1, u8 arg2);
void func_09D1A9C0_em55(Unk089BEE08 *p, s32 a1, s32 a2, u8 a3);
}

void func_09D1A9C0_em55(Unk089BEE08 *p, s32 a1, s32 a2, u8 a3) {
    if (p->unk6DB != 0) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    switch ((u16)a1) {
    case 0:
        func_09D1A5D0_em55(p, a2, a3);
        break;
    case 1:
        func_09D1A610_em55(p, a2, a3);
        break;
    case 2:
        func_09D1A8B0_em55(p, a2, a3);
        break;
    case 3:
        func_09D1A8C8_em55(p, a2, a3);
        break;
    case 4:
        func_09D1A8E0_em55(p, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 0:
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
    }
}
