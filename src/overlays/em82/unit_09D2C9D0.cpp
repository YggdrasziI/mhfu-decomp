/* unit_09D2C9D0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C9D0_em82.
 * Same code as func_09D2C570_em20 (src/overlays/em20/unit_09D2C570.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2C9D0_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern s8 D_089AA1C8[];
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
s32 func_08866284(UnkObj_A *);
void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
void func_09D2C9D0_em82(Unk089BB5A0 *p, s32 frame, s32 id, s32 node, u8 flag);
}

void func_09D2C9D0_em82(Unk089BB5A0 *p, s32 frame, s32 id, s32 node, u8 flag) {
    f32 t = (f32)frame;
    Vec v;
    UnkObj_A_80_110 *m;

    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    if (func_08864348(&p->unk80, flag, t)) {
        m = func_0886421C(&p->unk80, node);
        v.x = m->unkD0[12];
        v.y = m->unkD0[13];
        v.z = m->unkD0[14];
        func_09ACB3E0(p, id, D_089AA1C8[p->unk1E8],
                      func_08866284(p), node, &v, 3);
    }
}
