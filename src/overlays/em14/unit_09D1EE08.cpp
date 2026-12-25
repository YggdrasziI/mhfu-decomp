/* func_09D1EE08_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk089CC438 *D_089CC438;
void func_08865E40(Unk09AC46B0 *o);
void func_09AD9860(Unk09AC46B0 *o, f32 a, f32 b, u16 flags);
void func_09AC8690(Unk09AC46B0 *o, s32 a1, s32 a2, u8 a3);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 dist_pos(Vec *a, Vec *b) {
    return dist_vfpu(a, b);
}

void func_09D1EE08_em14(Unk089BBD80 *o, s32 id, u8 a2) {
    o->unk4B0 = 1.0f;
    switch ((u16)id) {
    case 0:
        if ((s32)((o->unk410 & 0x40) != 0) == 0) {
            if (o->unk29A == D_089CC438->unk6AF0E) {
                o->vfunc_88(0, 3, 1);
                return;
            }
        }
        break;
    case 1:
        break;
    case 4:
        func_09AD9860(o, 1000.0f, 500.0f, 2);
        if (o->unk50A == 0) {
            o->unk414 = (o->unk322 % 120 + 180) / 2;
        }
        break;
    case 8:
        func_09AD9860(o, 1000.0f, 500.0f, 2);
        if (o->unk50A == 0) {
            o->unk414 = (o->unk322 % 120 + 180) / 2;
        }
        break;
    case 5:
        func_09AD9860(o, 1000.0f, 500.0f, 0);
        if (o->unk506 == 0) {
            o->unk414 = (o->unk322 % 120 + 180) / 2;
        } else {
            o->unk414 = (s32)o->unk76C / 7;
        }
        break;
    case 7:
        func_08865E40(o);
        o->unk248 = 20.0f;
        o->unk414 = (s32)(dist_pos((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248) * 3;
        break;
    case 9:
        if (o->unk248 <= 0.0f) {
            o->unk248 = 20.0f;
        }
        if (o->unk6DB != 0) {
            o->unk414 = dist_pos((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248;
        }
        break;
    case 11:
        func_08865E40(o);
        o->unk248 = 20.0f;
        o->unk414 = (s32)(dist_pos((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248) * 3;
        break;
    case 12:
        break;
    case 28:
        func_09AD9860(o, 600.0f, 400.0f, 2);
        if (o->unk50A == 0) {
            o->unk414 = (o->unk322 % 120 + 180) / 2;
        }
        break;
    }
    func_09AC8690(o, 2, id, a2);
}

}
