/* em40 0x09D1B770: monster state init. */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AD3108(UnkObj_A *p, s32 bit);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(UnkObj_A *o, s16 a1);

void func_09D1B770_em40(UnkObj_A *p) {
    char *q = p->unk790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    func_09AC8EE0(p, 1, 0, 0);
    p->unk280 = 0;
    *(s16 *)(q + 0x6) = 0;
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    *(u8 *)((char *)p + 0x52D) = 0;
    *(u8 *)((char *)p + 0x3D0) = 0;
    *(s16 *)((char *)p + 0x76A) = 0x4000;
    *(s32 *)(q + 0x40) = 0x100;
    *(s32 *)(q + 0x44) = 0x200;
    *(s32 *)(q + 0x48) = 0x100;
    *(s32 *)(q + 0x1C) = 0x2000;
    *(s32 *)((char *)p + 0x770) = 0;
}
