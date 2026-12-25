/* em21 0x09D1A200: monster state init. */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AD3108(Unk09AC46B0 *p, s32 bit);
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
void func_09D1A200_em21(Unk089BB990 *p);
}

void func_09D1A200_em21(Unk089BB990 *p) {
    Unk089BB990_790 *q = &p->unk790;
    s16 r;

    func_09AC8EE0(p, 1, 0, 0);
    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    q->unk10 = 0;
    q->unk7A = 0;
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    p->unk4B6 = 1;
    p->unk52D = 0;
    p->unk3D0 = 0;
    *(s32 *)&p->unk2A8 = 0x44278000;
    q->unkA = 0x4000;
    q->unk30 = 0x100;
    q->unk34 = 0x200;
    q->unk38 = 0x100;
    q->unk18 = 0x2000;
    q->unk14 = 0;
    q->unk44 = 0;
    q->unk45 = 0;
    q->unk46 = 0;
    q->unkF = 0;
    q->unk4E[0] = 0;
    q->unk56[0][0] = 0;
    q->unk56[0][1] = 0;
    q->unk5E[0][0] = 0;
    q->unk5E[0][1] = 0;
    q->unk4E[1] = 0;
    q->unk56[1][0] = 0;
    q->unk56[1][1] = 0;
    q->unk5E[1][0] = 0;
    q->unk5E[1][1] = 0;
    q->unk4E[2] = 0;
    q->unk56[2][0] = 0;
    q->unk56[2][1] = 0;
    q->unk5E[2][0] = 0;
    q->unk5E[2][1] = 0;
    q->unk4E[3] = 0;
    q->unk56[3][0] = 0;
    q->unk56[3][1] = 0;
    q->unk5E[3][0] = 0;
    q->unk5E[3][1] = 0;
}
