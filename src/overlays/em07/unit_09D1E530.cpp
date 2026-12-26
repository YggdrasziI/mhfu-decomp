/* func_09D1E530_em07: module em07 (ULES01213). */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
void func_09D1E530_em07(Unk089BE7F0 *arg0, u16 arg1, u8 arg2);
}

void func_09D1E530_em07(Unk089BE7F0 *arg0, u16 arg1, u8 arg2) {
    s32 d;

    arg0->unk4B0 = 1.0f;
    switch ((u16)arg1) {
    case 0:
    case 0x10:
        func_09AD9860(arg0, 500.0f, 0.0f, 6);
        break;
    case 1:
        func_09AD9860(arg0, 500.0f, 0.0f, 6);
        d = (u16)(func_09AC8AF0(arg0, (char *)&arg0->unk200, (char *)&arg0->unk5D0) - arg0->unk1F4);
        if ((d >= 0 && d <= 0x4000) || (d >= 0xC000 && d < 0x10000)) {
            arg1 = 0;
        }
        break;
    case 2:
        func_09AC8AF0(arg0, (char *)&arg0->unk200, (char *)&arg0->unk5D0);
        break;
    case 0x11:
        func_09AD9860(arg0, 500.0f, 0.0f, 6);
        break;
    case 0x13:
        func_09AD9860(arg0, 500.0f, 0.0f, 6);
        d = (u16)(func_09AC8AF0(arg0, (char *)&arg0->unk200, (char *)&arg0->unk5D0) - arg0->unk1F4);
        if ((d >= 0 && d <= 0x4000) || (d >= 0xC000 && d < 0x10000)) {
            arg1 = 0x12;
        }
        break;
    }
    func_09AC8690(arg0, 1, arg1, arg2);
}
