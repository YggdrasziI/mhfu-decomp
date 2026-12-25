/* unit_09D1DE90: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DE90_em17.
 */
#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder struct; field names are their offsets. */
extern "C" {

void func_08865E40(UnkObj_A *o);
void func_09AB9070(UnkObj_A *o, Vec *v);
void func_09AC8690(UnkObj_A *o, s32 a1, s32 a2, u8 a3);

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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09D1DE90_em17(Unk09AC46B0 *o, s32 id, u8 a2) {
    o->unk4B0 = 1.0f;
    switch ((u16)id) {
    case 0:
    case 1:
    case 4:
    case 5:
    case 14:
    case 23:
    case 2:
    case 3:
        break;
    case 7:
    case 21:
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 20.0f;
        o->unk414 = (s32)(vec_dist((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248) * 3;
        break;
    case 9:
        if (o->unk6DB != 0) {
            o->unk506 = 2;
            if ((s32)((o->unk638 & 0x200) != 0) != 0) {
                o->unk508 = 3;
                o->unk504 = 0;
            } else {
                o->unk508 = 0;
            }
            func_09AB9070((UnkObj_A *)o, (Vec *)&o->unk5D0);
        }
        o->unk414 = 500;
        break;
    case 16:
        break;
    case 20:
        if (o->unk248 <= 0.0f) {
            o->unk248 = 20.0f;
        }
        if (o->unk6DB != 0) {
            o->unk414 = vec_dist((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248;
        }
        break;
    }
    func_09AC8690((UnkObj_A *)o, 2, id, a2);
}

}
