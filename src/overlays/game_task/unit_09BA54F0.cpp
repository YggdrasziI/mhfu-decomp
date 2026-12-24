/* unit_09BA54F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA54F0_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0xC];
    Mtx m; /* 0x10 */
    char pad50[0x30];
    char anim[0x10]; /* 0x80 */
    f32 f90; /* 0x90 */
    char pad94[0x28];
    u16 hBC; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    char pad1D6[0x1];
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0xE];
    u16 h1E6; /* 0x1E6 */
    char pad1E8[0x18];
    Vec pos; /* 0x200 */
    char pad210[0x200];
    u32 w410; /* 0x410 */
    char pad414[0x54];
    s16 h468; /* 0x468 */
    char pad46A[0x16];
    u32 w480; /* 0x480 */
    char pad484[0xC98];
    u32 w111C; /* 0x111C */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(char *, s32, f32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09A8BB90_game_task(Obj *);
extern s32 func_09BA6598_game_task(Obj *);
extern void func_09BA6220_game_task(Obj *, s32);

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == D_089CC438->unk28);
}

static inline s32 in_frames(Obj *o, f32 lo, f32 hi) {
    s32 r;
    if (func_08864408(o->anim, 0, lo) != 0 && func_08864408(o->anim, 0, hi) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline u8 flag_ready(Obj *o) {
    u32 f = o->w480;
    u8 r;
    if ((s32)((o->w410 & 8) != 0) == 1 && (f & 0x200)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09BA54F0_game_task(Obj *o, s32 kind) {
    Vec v;
    Vec out;

    switch (o->step) {
    case 0:
        o->step++;
        o->b1D7 = 0;
        if (kind == 4) {
            func_088D5C74(o, 0x57D, 2, 0);
        } else {
            func_088D5C74(o, 0x57D, 4, 0);
        }
        func_09A6F4C0_game_task(o, 0, 1, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, o, 8, 0);
        o->h468 = 0x3C;
        if (kind != 0 && kind != 3) {
            o->w111C &= ~0x800;
        }
        if (kind == 4) {
            o->w111C |= 0x1000;
        }
        break;
    case 1:
        if (func_08864408(o->anim, 0, 30.0f) == 0 && (kind == 2 || kind == 3)) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 18.0f * cos_vfpu(6.2831855f * (90.0f * (o->f90 / 24.0f) / 360.0f));
            v.w = 0.0f;
            vec_xform(&o->m, &v, &out);
            o->pos.x += out.x;
            o->pos.z += out.z;
        }
        if (kind == 0 || kind == 3) {
            if (func_08864348(60.0f, o->anim, 0)) {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 9, 0);
                o->w111C &= ~0x800;
            }
            if (!(o->hBC & 1)) {
                func_09A677F8_game_task(o, 0, 4, 0);
                break;
            }
            if (is_local(o) == 1) {
                if (func_08864408(o->anim, 0, 80.0f) && flag_ready(o)) {
                    o->vfunc_6C(1, 0xE, 0);
                    break;
                }
                if (func_08864408(o->anim, 0, 88.0f) != 0) {
                    func_09BA6220_game_task(o, 0);
                }
            }
        } else {
            if ((u8)func_09BA6598_game_task(o) == 1) {
                break;
            }
            if (func_08864408(o->anim, 0, 30.0f) == 1) {
                o->step++;
                func_088D5C74(o, 0x57F, 0, 0);
            }
        }
        break;
    case 2:
    default:
        if ((u8)func_09BA6598_game_task(o) == 1) {
            break;
        }
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 4, 0);
            break;
        }
        if (is_local(o) == 1) {
            if (func_08864408(o->anim, 0, 46.0f) == 1 && flag_ready(o)) {
                func_09A8BB90_game_task(o);
                o->vfunc_6C(1, 0xD, 0);
                break;
            }
            if ((u8)in_frames(o, 32.0f, 46.0f)) {
                func_09BA6220_game_task(o, 0);
            }
        }
        break;
    }
}

}
