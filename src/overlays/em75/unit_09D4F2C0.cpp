#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D4F2C0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4F2C0_em75.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern s8 D_089AA1C8[];
extern char D_09D61E28_em75[];
extern char D_09D61E60_em75[];
extern char D_09D61E88_em75[];
extern char D_09D61EC0_em75[];
extern char D_09D61EE8_em75[];
extern char D_09D61F20_em75[];
extern char D_09D61F58_em75[];
extern char D_09D61F80_em75[];
extern char D_09D61FB8_em75[];
extern char D_09D61FF0_em75[];
extern char D_09D62018_em75[];
extern char D_09D62050_em75[];
extern char D_09D62088_em75[];
extern char D_09D620A8_em75[];
extern char D_09D620E0_em75[];
extern char D_09D62118_em75[];
extern char D_09D62140_em75[];
extern char D_09D62178_em75[];
extern char D_09D621B0_em75[];
extern F2 D_09D621F8_em75;
extern f32 D_09D62200_em75;
extern s32 __ptmf_test(f32 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

static inline s32 same_stage(Unk09C18FD0_502C *o) {
    return o->unk18 == cur_id(D_089CC438);
}

static inline void set_pm(Unk09C18FD0_502C *o) {
    F3 pm;

    pm.a = D_09D621F8_em75.a;
    pm.b = D_09D621F8_em75.b;
    pm.c = D_09D62200_em75;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->unk78 = *(PMF *)&pm;
    }
}

void Unk089BF480::func_09D4F2C0_em75() {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;
    char *e;

    e = (char *)this->unk10;
    vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&scl, this->unkE0, this->unkE0, this->unkE0, 0.0f);
    if (this->unkC2 == 0) {
        vec_copy(&this->unk40, &pos);
        pos.y += 5.0f;
        func_09CAE3D0(0x104C, this->unkE4, this->unkE8, 6, 0x2D, &pos, &ang, &scl,
                      D_09D61E28_em75, D_09D61E60_em75);
    }
    if (this->unkC2 == 15) {
        func_09CAE3D0(0x104C, this->unkE4, this->unkE8, 5, 0xF, &this->unk40, &ang, &scl,
                      D_09D61E88_em75, D_09D61EC0_em75);
        func_09CACF28(0x104C, this->unkE4, this->unkE8, 8, 0x11, &this->unk40, &ang, &scl,
                      D_09D61EE8_em75, D_09D61F20_em75, D_09D61F58_em75);
        func_09CACF28(0x100D, this->unkE4, this->unkE8, 7, 0xF, &this->unk40, &ang, &scl,
                      D_09D62018_em75, D_09D62050_em75, D_09D62088_em75);
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        vec_set(&rot, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 13) / 360.0f), 0.0f, 0.0f);
        func_09CADE18(0x104D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x28, &this->unk40, &ang, &scl,
                      D_09D620A8_em75, &rot, D_09D620E0_em75, D_09D62118_em75);
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        vec_set(&rot, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 12) / 360.0f), 0.0f, 0.0f);
        func_09CADE18(0x104D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x2B, &this->unk40, &ang, &scl,
                      D_09D62140_em75, &rot, D_09D62178_em75, D_09D621B0_em75);
        func_09ACB3E0((UnkObj_A *)e, 0x1D, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0xA0, 0x2D, &this->unk40, 3);
    }
    if (this->unkC2 == 15) {
        func_09CACF28(0x104C, this->unkE4, this->unkE8, 8, 0x14, &this->unk40, &ang, &scl,
                      D_09D61F80_em75, D_09D61FB8_em75, D_09D61FF0_em75);
    }
    if ((this->unkC2)++ > 100 || !same_stage(this)) {
        this->unk14 = 0;
        set_pm(this);
    }
}

}
