/* unit_09D26018: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26018_em75.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_08A631A0;

extern u16 func_088900C4(char *, s32);
extern void func_09AD3108(UnkObj_A *p, s32 bit);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(UnkObj_A *o, s16 a1);

void func_09D26018_em75(UnkObj_A *p) {
    char *q = p->unk790;
    s16 r;

    func_09AD3108(p, 4);
    func_09AD3108(p, 6);
    if (p->unk1E8 == 0x4C || p->unk1E8 == 0x58) {
        func_09AC8EE0(p, 0x33, 0, 0);
        *(u8 *)((char *)p + 0x4BA) = 0xF;
        p->unk4B9 = 1;
    } else {
        func_09AC8EE0(p, 1, 0, 0);
    }
    p->unk280 = 0;
    *(s16 *)(q + 0x6) = 0;
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    *(s16 *)((char *)p + 0x76A) = 0x4000;
    *(s32 *)(q + 0x50) = 0x100;
    *(s32 *)(q + 0x54) = 0x200;
    *(s32 *)(q + 0x58) = 0x100;
    *(s32 *)(q + 0x20) = 0x2000;
    *(u8 *)(q + 0x8) = 0;
    *(s32 *)(q + 0x1C) = 0;
    *(u8 *)((char *)p + 0x300) = 1;
    if (p->unk1E8 == 0x51) {
        *(u8 *)((char *)p + 0x2FF) = 0;
        *(u8 *)(q + 0x9) = 0;
    }
    *(s32 *)((char *)p + 0x638) &= ~0x4000;
    *(s16 *)((char *)p + 0x800) = func_088900C4(D_08A631A0, 1) % 35 + 15;
}
