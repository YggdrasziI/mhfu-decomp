/* em40 0x09D1B770: monster state init. */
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
void func_09D1B770_em40(Unk089BB798 *p);
}

void func_09D1B770_em40(Unk089BB798 *p) {
    Unk089BB798_790 *q = &p->unk790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    func_09AC8EE0(p, 1, 0, 0);
    p->unk280 = 0;
    q->unk6 = 0;
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    p->unk52D = 0;
    p->unk3D0 = 0;
    p->unk76A = 0x4000;
    q->unk40 = 0x100;
    q->unk44 = 0x200;
    q->unk48 = 0x100;
    q->unk1C = 0x2000;
    p->unk770 = 0;
}
