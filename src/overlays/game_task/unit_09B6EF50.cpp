/* unit_09B6EF50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6EF50_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct V24 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
};

extern "C" {

extern char D_09BFE6D8_game_task[];
extern s32 D_09BFE370_game_task[];
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern F2 D_09BFEF68_game_task;
extern f32 D_09BFEF70_game_task;
extern s32 __ptmf_test(f32 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09B68068_game_task(char *, u16);
extern f32 func_09B6F610_game_task(f32, f32);
extern f32 func_09B6F5E8_game_task(f32);
extern s32 func_09B67638_game_task(V24 *, s32);
extern void func_09B674C0_game_task(V24 *, UnkObj_A *, s32, char *);
extern void func_09B726A0_game_task(char *, s16);
extern void func_09C859A8(Vec *, s32 *, Vec *, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub_from(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(char *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;      \
        }                                           \
    }

SET_STATE(set_F68, D_09BFEF68_game_task, D_09BFEF70_game_task)

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline void hit_step(char *o, char *e) {
    switch (*(u8 *)(e + 0x26)) {
    case 0:
        *(u8 *)(e + 0x26) += 1;
        if (*(u8 *)(o + 0xE0) == 0 && *(u16 *)(o + 0x18) == cur_id((char *)D_089CC438)) {
            func_09C859A8((Vec *)(o + 0x40), (s32 *)(o + 0x90), (Vec *)(o + 0x50), 4, 0);
        }
        break;
    case 1:
        *(u8 *)(e + 0x26) += 1;
        break;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

#define rad_to_ang(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

void func_09B6EF50_game_task(V24 *arg0) {
    Vec d;
    Vec t;
    char *o = (char *)arg0;
    char *e = o + 0xF0;
    char *old;
    u32 yaw;
    u32 pitch;

    hit_step(o, e);
    *(u8 *)(o + 0x89) = 0;
    *(u8 *)(o + 0x8A) = 0;
    *(s16 *)(o + 0xC2) = 0;
    if ((u8)func_09B68068_game_task(o, *(u16 *)(o + 0xD0)) == 0) {
        *(u8 *)(o + 0x8B) = 0xFE;
        *(u8 *)(o + 0x14) = 0;
        vec_sub_from((Vec *)(o + 0x40), (Vec *)(o + 0x50), &d);
        yaw = rad_to_ang(func_09B6F610_game_task(d.x, d.z));
        pitch = rad_to_ang(-func_09B6F610_game_task(d.y, func_09B6F5E8_game_task(d.x * d.x + d.z * d.z)));
        pitch = (u16)(pitch + (u16)(-(RND() & 0x7FF) - 0x300));
        yaw = (u16)(yaw + (u16)((RND() & 0x1FFF) - 0x1000));
        *(f32 *)(o + 0xA0) = 0.0f;
        *(f32 *)(o + 0xA4) = (f32)(RND() & 7);
        *(f32 *)(o + 0xA8) = 10.0f + (f32)(RND() & 7);
        *(f32 *)(o + 0xB0) = 0.0f;
        *(f32 *)(o + 0xB4) = -1.5f - (f32)(RND() & 0x1F) / 32.0f;
        *(f32 *)(o + 0xB8) = 0.0f;
        vec_rot_x((Vec *)(o + 0xA0), ANG(pitch));
        vec_rot_y((Vec *)(o + 0xA0), ANG(yaw));
    } else {
        *(u8 *)(o + 0x8B) = 0xFF;
        old = *(char **)(o + 0x10);
        *(u8 *)(o + 0x15) = *(u16 *)(*(char **)(o + 0x68) + 0x1E6);
        *(u8 *)(o + 0xF) = *(u8 *)(*(char **)(o + 0x68) + 0x1E9);
        *(char **)(o + 0x10) = *(char **)(o + 0x68);
        func_09B67638_game_task(arg0, 0x1200);
        func_09B674C0_game_task(arg0, (UnkObj_A *)*(char **)(o + 0x68), 0x22, D_09BFE6D8_game_task);
        *(s32 *)(o + 0x34) = D_09BFE370_game_task[*(u8 *)(o + 0x26)];
        *(s32 *)(o + 0x38) = 0;
        vec_copy((Vec *)(o + 0x40), (Vec *)(e + 0x10));
        vec_copy((Vec *)(old + 0x200), &t);
        t.y += 100.0f;
        vec_sub(&t, (Vec *)(o + 0x40), &d);
        yaw = rad_to_ang(func_09B6F610_game_task(d.x, d.z));
        pitch = rad_to_ang(-func_09B6F610_game_task(d.y, func_09B6F5E8_game_task(d.x * d.x + d.z * d.z)));
        *(s32 *)(o + 0x90) = pitch;
        *(s32 *)(o + 0x94) = (u16)yaw;
        *(u16 *)(o + 0x66) = yaw;
        *(f32 *)(o + 0xA0) = 0.0f;
        *(f32 *)(o + 0xA4) = 0.0f;
        *(f32 *)(o + 0xA8) = 100.0f;
        vec_rot_x((Vec *)(o + 0xA0), ANG(*(s32 *)(o + 0x90)));
        vec_rot_y((Vec *)(o + 0xA0), ANG(*(s32 *)(o + 0x94)));
        *(f32 *)(o + 0xB0) = 0.0f;
        *(f32 *)(o + 0xB4) = -1.5f;
        *(f32 *)(o + 0xB8) = 0.0f;
        vec_copy((Vec *)(o + 0x40), (Vec *)(o + 0x50));
        func_09B726A0_game_task(o, 2);
    }
    set_F68(o);
    arg0->vfunc_24();
}

}
