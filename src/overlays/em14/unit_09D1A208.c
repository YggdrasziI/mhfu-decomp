/* em14 0x09D1A208: monster state init. */
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#pragma optimize_for_size off

extern Unk089CC438 *D_089CC438;

extern void func_09AD3108(UnkObj_A *p, s32 bit);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(UnkObj_A *o, s16 a1);

void func_09D1A208_em14(UnkObj_A *p) {
    char *q = p->unk790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    if (D_089CC438->unk6AF12 == 0) {
        p->unk1F4 = 0x8000;
        p->unk200 = 5000.0f + 1500.0f * (f32)(u32)*(u8 *)((char *)p + 0x1E4);
        p->unk204 = 0.0f;
        *(s32 *)((char *)p + 0x208) = 0x460CA000; /* 9000.0f */
    }
    func_09AC8EE0(p, 1, 0, 0);
    p->unk280 = 4;
    *(s16 *)(q + 0x6) = 0;
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    *(u8 *)((char *)p + 0x52D) = 0;
    *(u8 *)((char *)p + 0x3D0) = 0;
    *(s16 *)(q + 0x14) = 0x4000;
    *(s32 *)(q + 0x50) = 0x100;
    *(s32 *)(q + 0x54) = 0x200;
    *(s32 *)(q + 0x58) = 0x100;
    *(s32 *)(q + 0x20) = 0x2000;
    *(s32 *)(q + 0x1C) = 0;
    *(u8 *)(q + 0x1B) = 0;
    *(f32 *)((char *)p + 0x2A8) = 1000.0f;
    if (*(s8 *)((char *)p + 0x492) == 1) {
        *(u8 *)((char *)p + 0x5B2) = 1;
    }
}
