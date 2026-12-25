/* func_09D2BF20_em40 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
s32 func_08866284(UnkObj_A *);
void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
void func_09D2BF20_em40(Unk09AC46B0 *p, s32 t0, s32 t1, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
}

static inline s32 edge(Unk09AC46B0 *p, s32 k, s32 t0, s32 t1) {
    if (func_08864408(&p->unk80, k, (f32)t0) != 0 && func_08864408(&p->unk80, k, (f32)t1) == 0) {
        return 1;
    }
    return 0;
}

void func_09D2BF20_em40(Unk09AC46B0 *p, s32 t0, s32 t1, s32 arg3, s32 arg4,
                        s32 arg5, s32 arg6) {
    Vec v;
    UnkObj_A_80_110 *m;
    f32 t;

    t = (f32)t0;
    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    if (func_08864348(&p->unk80, 0, t)) {
        m = func_0886421C(&p->unk80, arg4);
        v.x = m->unkD0[12];
        v.y = m->unkD0[13];
        v.z = m->unkD0[14];
        func_09ACB3E0(p, arg3, D_089AA1C8[p->unk1E8],
                      func_08866284(p), 0, &v, arg5);
    }
    if (edge(p, arg6, t0, t1)) {
        if (D_089CC438->unk1C % 4 == 0) {
            m = func_0886421C(&p->unk80, arg4);
            v.x = m->unkD0[12];
            v.y = m->unkD0[13];
            v.z = m->unkD0[14];
            func_08884748(D_08A62D8C, p->unk5F6,
                          D_089AA1C8[p->unk1E8], func_08866284(p),
                          arg4, &v, arg5, 0, 0);
        }
    }
}
