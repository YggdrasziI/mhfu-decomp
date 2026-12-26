/* func_09D1E350_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09AD8638(UnkObj_A *);
extern void func_09ADA700(Unk09AC46B0 *);
extern void func_09D1E518_em07(Unk089BE7F0 *arg0, u16 arg1, u8 arg2);
extern void func_09D1E530_em07(Unk089BE7F0 *arg0, u16 arg1, u8 arg2);
extern void func_09D1E6F8_em07(Unk089BE7F0 *arg0, u16 arg1, u8 arg2);
extern void func_09D1E710_em07(Unk089BE7F0 *arg0, u16 arg1, u8 arg2);
}

void Unk089BE7F0::vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3) {
    if (this->unk6DB != 0) {
        func_09AD0FA8(this);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    switch (a1) {
    case 0:
        func_09D1E518_em07(this, a2, a3);
        break;
    case 1:
        func_09D1E530_em07(this, a2, a3);
        break;
    case 2:
        func_09D1E6F8_em07(this, a2, a3);
        break;
    case 3:
        func_09D1E710_em07(this, a2, a3);
        break;
    case 6:
        switch (a2) {
        case 0:
            func_09AD8638(this);
            break;
        case 0x99:
            func_09ADA700(this);
            break;
        }
    case 4:
    case 5:
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    }
}
