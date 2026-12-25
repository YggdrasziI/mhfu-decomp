/* func_09D20140_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09D1E460_em21(UnkObj_A *, u8, u8);
extern void func_09D1E418_em21(Unk09AC46B0 *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, s32 *);

void func_09D20140_em21(char *p)
{
    u8 st = *(u8 *)(p + 0x1D5);
    char *q = p + 0x790;

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21((UnkObj_A *)p, 4, 0);
        func_09AC5228((UnkObj_A *)p, 0x69, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(f32 *)(p + 0x248) = 20.0f;
        *(f32 *)(p + 0x244) = -2.0f;
        *(f32 *)(p + 0x254) = -4.0f;
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x28) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0((UnkObj_A *)p, (s32 *)(q + 0x20));
        if (*(f32 *)(p + 0x244) < -50.0f) {
            *(f32 *)(p + 0x244) = -50.0f;
            *(f32 *)(p + 0x254) = 0.0f;
        }
        if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228((UnkObj_A *)p, 0x87, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1E418_em21((Unk09AC46B0 *)p);
        }
        break;
    }
}
