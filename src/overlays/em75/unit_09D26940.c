/* unit_09D26940: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26940_em75.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec row[4];
} Mtx;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern Mtx *func_08865F68(Unk09AC46B0 *, s32);
extern void func_09AD7A08(Unk09AC46B0 *o, void *p, s32 a);
extern void func_09ABAEF0(Unk09AC46B0 *o);
extern void func_09D26158_em75(Unk09AC46B0 *p, s16 a1, s32 a2);

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09D26940_em75(Unk09AC46B0 *p) {
    Vec off;
    Mtx *m;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x14, 0, 0);
        p->unk414 = 180;
        if (p->unk1E8 == 0x4B || p->unk1E8 == 0x51) {
            off.z = 320.0f;
            off.x = 0.0f;
            off.y = 0.0f;
            m = func_08865F68(p, 1);
            vec_xform(m, &off, &off);
            func_09AD7A08(p, (Vec *)&p->unk200, 0);
        }
        func_09ABAEF0(p);
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09D26158_em75((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
