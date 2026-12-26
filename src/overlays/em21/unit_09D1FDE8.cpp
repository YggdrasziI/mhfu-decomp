/* func_09D1FDE8_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_09AD9A10(UnkObj_A *, s32, u8);
extern void func_09D1E418_em21(Unk089BB990 *);
extern void func_09D28470_em21(Unk089BB990 *, f32);
extern void func_09D28620_em21(Unk089BB990 *, f32);
void func_09D1FDE8_em21(Unk089BB990 *o);
}

void func_09D1FDE8_em21(Unk089BB990 *o) {
    Unk089BB990_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228(o, 0x67, 0, 0);
        func_08865E40(o);
        o->unk240.z = 30.0f;
        o->unk250.z = 10.0f;
        break;
    case 1:
        if (func_08864408(&o->unk80, 0, 30.0f)) {
            func_09ACF980(o, (char *)&p->unk20, 0.0f, 0.0f);
            p->unk24 = o->unk1F4;
            p->unk28 = 0;
            func_09AC8CF8(o, (char *)&p->unk20);
            if (o->unk240.z >= 100.0f) {
                o->unk240.z = 100.0f;
            }
            if (func_09AD9A10(o, 0x40, 2) == 1) {
                o->unk1D5 += 1;
                func_09D1E418_em21(o);
            }
            func_09D28470_em21(o, 8.0f);
            func_09D28620_em21(o, 8.0f);
        }
        break;
    }
}
