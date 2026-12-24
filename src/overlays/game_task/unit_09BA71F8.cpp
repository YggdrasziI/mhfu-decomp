/* unit_09BA71F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA71F8_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    Vec mtx[3];             /* 0x10 */
    char pad40[0x7C];
    u16 hBC;                /* 0xBC */
    char padBE[0x117];
    u8 b1D5;                /* 0x1D5 */
    u8 b1D6;                /* 0x1D6 */
    u8 b1D7;                /* 0x1D7 */
    char pad1D8[0xE];
    u16 h1E6;               /* 0x1E6 */
    char pad1E8[0xC];
    s32 w1F4;               /* 0x1F4 */
    char pad1F8[0x8];
    Vec pos;                /* 0x200 */
    char pad210[0x68];
    u32 w278;               /* 0x278 */
    char pad27C[0xA4];
    u16 h320;               /* 0x320 */
    char pad322[0x1A];
    u8 b33C;                /* 0x33C */
    u8 b33D;                /* 0x33D */
    char pad33E[0x58];
    u8 b396;                /* 0x396 */
    char pad397[0x7D];
    s32 w414;               /* 0x414 */
    char pad418[0x50];
    s16 h468;               /* 0x468 */
    char pad46A[0x16];
    u32 w480;               /* 0x480 */
    char pad484[0x18];
    u16 h49C;               /* 0x49C */
    char pad49E[0xBC];
    s16 h55A;               /* 0x55A */
    char pad55C[0x96];
    u8 b5F2;                /* 0x5F2 */
    char pad5F3[0xA9];
    f32 f69C;               /* 0x69C */
    char pad6A0[0xA50];
    u8 b10F0;               /* 0x10F0 */
    u8 b10F1;               /* 0x10F1 */
    char pad10F2[0x2A];
    u32 w111C;              /* 0x111C */
    s32 w1120;              /* 0x1120 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A6A270_game_task(Obj *, s32);
extern u8 func_088D6A1C(Obj *, u8);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern void func_09C6F5E8(Vec *, s32, f32);
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(Obj *);

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == D_089CC438->unk28);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_xform(Vec *m, Vec *src, Vec *dst) {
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

static inline u8 next_kind(Obj *o) {
    if (o->b33D & 0x80) {
        return 0;
    }
    return o->b5F2;
}

void func_09BA71F8_game_task(Obj *o, s32 mode) {
    Vec pos;
    Vec ofs;
    Vec t;
    u16 a;
    u16 d;

    o->h468 = 2;
    switch (o->b1D5) {
    case 0:
        if (mode == 0) {
            o->b1D5++;
            func_088D5C74(o, 0x579, 4, 0);
        } else {
            o->b1D5 = 2;
            func_088D5C74(o, 0x57A, 0, 6);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x11, 0);
        }
        o->b33D = 0;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->b1D6 = 0;
        o->b1D7 = 0;
        o->w414 = 0x52;
        break;
    case 1:
        if (!(o->hBC & 1)) {
            o->b1D5++;
            func_088D5C74(o, 0x57A, 0, 4);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x11, 0);
        }
        if (o->w414 > 0) {
            o->w414--;
        }
        break;
    case 2:
    default:
        if (o->w414 > 0) {
            o->w414--;
            if (o->w414 == 0) {
                o->w111C |= 0x20;
                o->b10F0 = 0x70;
                o->b10F1 = 0x51;
            } else if (o->w414 == 10) {
                vec_copy(&pos, &o->pos);
                vec_set(&ofs, 0.0f, 0.0f, 30.0f, 0.0f);
                vec_xform(o->mtx, &ofs, &t);
                pos.x += t.x;
                pos.z += t.z;
                func_09C6F5E8(&pos, 0x10, 1.0f);
            }
        }
        if (o->w414 <= 0) {
            o->f69C = 1.2f;
        }
        if (is_local(o) == 1) {
            if (D_089CC438->unk6ADE4 == 1) {
                if (func_09AA5EB0_game_task(o) > 0) {
                    a = o->h49C + func_088147C8(D_089CBBE4);
                    d = a - o->w1F4;
                    if (d + 0x80 < 0x100) {
                        o->w1F4 = a;
                    } else if (d < 0x8000) {
                        o->w1F4 = o->w1F4 + 0x80;
                    } else {
                        o->w1F4 = o->w1F4 - 0x80;
                    }
                    o->h320 = o->w1F4;
                }
            } else {
                if (o->w480 & 0x800000) {
                    o->h320 += 0x80;
                }
                if (o->w480 & 0x200000) {
                    o->h320 -= 0x80;
                }
            }
        }
        func_09A6A270_game_task(o, -2);
        if (o->h55A <= 0) {
            o->w111C &= ~0x20;
            o->vfunc_6C(1, 4, 4);
        } else {
            if (is_local(o) == 1) {
                if (o->w1120 == 1) {
                    o->w111C &= ~0x20;
                    o->vfunc_6C(1, 4, 4);
                } else if (o->w1120 == 2) {
                    o->vfunc_6C(1, 6, 4);
                }
            }
            if (o->b33D != 0) {
                if (!func_088D6A1C(o, 0x1F)) {
                    switch (next_kind(o)) {
                    case 0:
                        o->w111C &= ~0x20;
                        o->b33C = 0;
                        o->b396 = 0;
                        o->vfunc_6C(2, 0, 0);
                        break;
                    case 2:
                        o->w111C &= ~0x20;
                        o->b33C = 0;
                        o->b396 = 0;
                        func_09A67778_game_task(o, 1, 5, 0);
                        break;
                    case 1:
                        o->w111C &= ~0x20;
                        o->b33C = 0;
                        o->b396 = 0;
                        func_09A67778_game_task(o, 1, 0xF, 0);
                        break;
                    }
                }
            } else if (is_local(o) == 1 && (o->w278 & 0xE0000007)) {
                o->w111C &= ~0x20;
                func_09A67778_game_task(o, 1, 0x10, 0);
            }
        }
        break;
    }
}

}
