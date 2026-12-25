/* unit_09CB81F8: 0x09CB81F8-0x09CB8808, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB81F8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_draw.h"
#include "unk_game.h"

/* func_09CB81F8_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a 1.75-scaled matrix rotated by the angles at +0x60/+0x62, turns
 * the velocity from func_09BB70C8 with it, then steps a position from
 * +0x10 along that velocity (gravity after a delay count) and writes it as
 * the translation of 16 bone matrices (indices 2..17, scale 2), every
 * second step. Then the model colour depends on the byte at +0x66 (sine
 * pulse on the frame counter) and the model is drawn. Names and
 * structures are hypotheses read from the code.
 * Optimized for speed. Matching notes: locals pos, vel, m declared from the
 * highest stack slot down; owner, mode, bones initialised at declaration
 * in that order (registers and the early owner load); bone translation via
 * an inline v3_set(d, x, y, z) (float register order); callee mode
 * parameters s32 with one shared `mode & 0xFFFF`.
 */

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

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Col {
    u8 r, g, b, a;
} Col;

typedef struct Bone {
    char pad0[0x90];
    Mtx m;
    char padD0[0x250 - 0xD0];
} Bone;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    u16 ax;             /* 0x60 */
    u16 ay;             /* 0x62 */
    char pad64[0x2];
    u8 kind;            /* 0x66 */
} Obj;

extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;

extern void func_09BB70C8(char *, s32, Vec *, f32 *, s16 *);
extern void func_08860648(Bone *);
extern void func_0884CDE4(Unk089CBFFC *, Mtx *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862800(char *, s32, u8, u8, u8);
extern void func_08862BB8(char *, s32, u8);
extern void func_0886477C(char *, char *, char *, s16);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void vec_xform(Vec *v, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void func_09CB81F8_game_sub(Obj *o) {
    s16 cnt;
    f32 grav;
    Col col;
    Vec pos;
    Vec vel;
    Mtx m;
    char *owner = ((char *)((char *)o->base.unkC));
    s32 mode = 0;
    Bone *bones = *(Bone **)(((char *)((char *)o->base.unk34)) + 0x110);
    s32 j;
    s32 i;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    mtx_identity(&m);
    m.m[0] = 1.75f;
    m.m[5] = 1.75f;
    m.m[10] = 1.0f;
    func_09BB70C8(owner, 0, &vel, &grav, &cnt);
    rot_x(&m, 6.2831855f * (360.0f * (f32)o->ax / 65536.0f / 360.0f));
    rot_y(&m, 6.2831855f * (360.0f * (f32)o->ay / 65536.0f / 360.0f));
    vec_xform(&vel, &m);
    vec_copy((Vec *)(f32 *)o->base.unk10, &pos);
    i = 2;
    for (j = 0; j < 32; j++) {
        if (!(j & 1)) {
            Mtx *b = &bones[i].m;
            mtx_identity(b);
            b->m[0] = 2.0f;
            b->m[5] = 2.0f;
            i++;
            b->m[10] = 1.0f;
            v3_set(&b->m[12], pos.x, pos.y, pos.z);
            if (i >= 18) {
                break;
            }
        }
        pos.x += vel.x;
        pos.y += vel.y;
        pos.z += vel.z;
        if (cnt <= 0) {
            vel.y -= grav;
        } else {
            cnt--;
        }
    }
    func_08860648(bones);
    mtx_identity(&m);
    func_0884CDE4(D_089CBFFC, &m);
    col.r = 0x40;
    col.g = 0x40;
    col.b = 0x40;
    col.a = 0xC0;
    switch (o->kind) {
    case 0:
        col.r = (u8)(u32)(63.0f * sin_vfpu(6.2831855f * (360.0f * (f32)(s32)((D_089CC438->unk1C & 0xF) << 12) / 65536.0f / 360.0f))) + 0xA0;
        col.g = (u8)(u32)(63.0f * sin_vfpu(6.2831855f * (360.0f * (f32)(s32)((D_089CC438->unk1C & 0xF) << 12) / 65536.0f / 360.0f))) + 0xA0;
        break;
    case 1:
        col.r = (u8)(u32)(63.0f * sin_vfpu(6.2831855f * (360.0f * (f32)(s32)((D_089CC438->unk1C & 0xF) << 12) / 65536.0f / 360.0f))) + 0xB0;
        break;
    }
    func_088629DC(((char *)((char *)o->base.unk2C)), mode & 0xFFFF, col.r, col.g, col.b);
    func_08862800(((char *)((char *)o->base.unk2C)), mode & 0xFFFF, col.r, col.g, col.b);
    func_08862BB8(((char *)((char *)o->base.unk2C)), mode & 0xFFFF, col.a);
    func_0886477C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk34)), ((char *)((char *)o->base.unk30)), mode);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}
