/* func_09D1F778_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Vec {
    f32 x, y, z, w;
    void set(f32 x, f32 y, f32 z, f32 w);
} __attribute__((aligned(16)));

extern "C" void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern "C" u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern "C" void func_09ACD460(UnkObj_A *arg0, void *arg1);
extern "C" void func_09AC8CF8(UnkObj_A *, s32 *);
extern "C" void func_09D1EC00_em07(Unk09AC46B0 *);

inline void Vec::set(f32 x, f32 y, f32 z, f32 w) {
    Vec *dst = this;
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

struct Ang {
    s32 x, y, z;
} __attribute__((aligned(16)));

extern "C" void func_09D1F778_em07(Unk09AC46B0 *p) {
    Vec buf;
    Ang ang;
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_09AC5228((UnkObj_A *)p, 2, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 4) == 1) {
            (p->unk1D5)++;
        }
        break;
    case 2:
        func_09ACD460((UnkObj_A *)p, &buf);
        ((Vec *)&p->unk240)->set(buf.x, buf.y, -buf.z, 1.0f);
        ang.x = 0;
        ang.y = p->unk1F4;
        ang.z = 0;
        func_09AC8CF8((UnkObj_A *)p, (s32 *)&ang);
        if ((bool) (p->unk80.unk10[0].unk2C & 1) == 0) {
            (p->unk1D5)++;
            func_09D1EC00_em07((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
