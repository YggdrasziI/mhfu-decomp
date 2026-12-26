/* em14 0x09D1A208: monster state init. */
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#pragma optimize_for_size off

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09AD3108(Unk09AC46B0 *p, s32 bit);
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
void func_09D1A208_em14(Unk089BBD80 *p);
}

void func_09D1A208_em14(Unk089BBD80 *p) {
    Unk089BBD80_790 *q = &p->unk790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    if (D_089CC438->unk6AF12 == 0) {
        p->unk1F4 = 0x8000;
        p->unk200.x = 5000.0f + 1500.0f * (f32)(u32)p->unk1E4;
        p->unk200.y = 0.0f;
        *(s32 *)&p->unk200.z = 0x460CA000; /* 9000.0f */
    }
    func_09AC8EE0(p, 1, 0, 0);
    p->unk280 = 4;
    q->unk6 = 0;
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    p->unk52D = 0;
    p->unk3D0 = 0;
    q->unk14 = 0x4000;
    q->unk50 = 0x100;
    q->unk54 = 0x200;
    q->unk58 = 0x100;
    q->unk20 = 0x2000;
    q->unk1C = 0;
    q->unk1B = 0;
    p->unk2A8 = 1000.0f;
    if (p->unk492 == 1) {
        p->unk57C[6].unk6 = 1;
    }
}
