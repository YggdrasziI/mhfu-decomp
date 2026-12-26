/* unit_09D221B8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D221B8_em75.
 * Owns a pointer to virtual member at 0x09D53998 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Node {
    char pad0[0x10];
    Vec pos;
} Node;

extern "C" {

extern u8 D_09D53953_em75;
extern f32 D_09D539A8_em75[];

extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09D22588_em75(Unk089BF2C4 *, Vec *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_blend(Vec *b, Vec *a, Vec *dst, f32 u, f32 t) {
    f32 *pu = &u;
    f32 *pt = &t;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.s S020, 0(pu)
        lv.s S021, 0(pt)
        vscl.q C100, C000, S020
        vscl.q C110, C010, S021
        vadd.q C000, C100, C110
        sv.q C000, 0(dst)
    }
}

static inline void copy2(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_lerp(Vec *b, Vec *a, Vec *dst, f32 t) {
    vec_blend(b, a, dst, 1.0f - t, t);
}

static inline void set_pm(Unk089BF2C4 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF2C4::func_09D221B8_em75() {
    Vec q[3];
    Vec r[2];
    UnkObj_A *owner;
    s32 i;
    s32 n;
    s32 j;
    s32 k;
    s32 l;
    s32 m;

    bool on = (this->unk48 & 2) != 0;
    bool idle = !on;
    if (!idle) {
        this->unk48 &= ~0x10;
        set_pm(this);
        return;
    }
    owner = ((UnkObj_A *)this->unkC);
    if (((Unk09AC46B0 *)owner)->unk57C[0].unk6 >= 2) {
        this->unk421[0] = 0;
    }
    if ((u8)func_08865BAC((UnkObj_A *)((UnkObj_A *)this->unkC)) == 0) {
        return;
    }
    func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &((Node *)this->unk44)->pos, 0x27);
    for (m = 9; m > 0; m--) {
        vec_copy(&this->unk60[0][m - 1], &this->unk60[0][m]);
        vec_copy(&this->unk60[1][m - 1], &this->unk60[1][m]);
    }
    func_09D22588_em75(this, this->unk60[0], this->unk60[1]);
    for (i = 0; i < 2; i++) {
        n = 0;
        {
            s32 z = n++;
            vec_copy(&this->unk60[i][0], &this->unk1A0[i][z]);
        }
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 6; k++) {
                for (l = 0; l < 3; l++) {
                    vec_lerp(&this->unk60[i][j * 3 + l + 1], &this->unk60[i][j * 3 + l], &q[l], D_09D539A8_em75[k]);
                }
                for (l = 0; l < 2; l++) {
                    vec_lerp(&q[l + 1], &q[l], &r[l], D_09D539A8_em75[k]);
                }
                vec_lerp(&r[1], &r[0], &this->unk1A0[i][n++], D_09D539A8_em75[k]);
            }
        }
        vec_copy(&this->unk60[i][9], &this->unk1A0[i][n]);
    }
    if (((((Unk09AC46B0 *)owner)->unk638 & 0x20) != 0) == 1 && (u8)func_08865CB8((UnkObj_A *)((UnkObj_A *)this->unkC), 6, 7) == 0) {
        if (this->unk420 < D_09D53953_em75 - 0x10) {
            this->unk420 += 0x10;
        } else {
            this->unk420 = D_09D53953_em75;
        }
    } else if (this->unk420 != 0) {
        if (this->unk420 < 0x10) {
            this->unk420 = 0;
        } else {
            this->unk420 -= 0x10;
        }
    }
}

}
