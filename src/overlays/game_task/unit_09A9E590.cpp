/* unit_09A9E590: 0x09A9E590-0x09A9E9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9E590_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16); virtual void vfunc_6C(u16, s32, s32);
    char pad4[0xC];
    Vec mtx[3];             /* 0x10 */
    char pad40[0x1D5 - 0x40];
    u8 b1D5;                /* 0x1D5 */
    char pad1D6[0xA];
    u8 b1E0;                /* 0x1E0 */
    char pad1E1[0x5];
    u16 h1E6;               /* 0x1E6 */
    char pad1E8[0xC];
    s32 w1F4;               /* 0x1F4 */
    char pad1F8[0x8];
    f32 f200;               /* 0x200 */
    f32 f204;
    f32 f208;               /* 0x208 */
    char pad20C[0x2C0 - 0x20C];
    s32 w2C0;               /* 0x2C0 */
    char pad2C4[0x320 - 0x2C4];
    s16 h320;               /* 0x320 */
    char pad322[0x3F4 - 0x322];
    s32 w3F4;               /* 0x3F4 */
    char pad3F8[0x484 - 0x3F8];
    u32 w484;               /* 0x484 */
    char pad488[0x49E - 0x488];
    u16 h49E;               /* 0x49E */
    char pad4A0[0x55A - 0x4A0];
    s16 h55A;               /* 0x55A */
    char pad55C[0x614 - 0x55C];
    u32 w614;               /* 0x614 */
    char pad618[0x111C - 0x618];
    u32 w111C;              /* 0x111C */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_08865A64(Obj *, s32);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09AA5170_game_task(Obj *, s32, s32);
extern u8 func_088D6A54(Obj *, u8);
extern void func_09A6A270_game_task(Obj *, s32);
extern void func_09A6A380_game_task(Obj *, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_09A8B478_game_task(Obj *);
extern s32 func_088D852C(Obj *, u16, f32, f32);
extern s32 func_09AA5EB0_game_task(Obj *);
extern u8 func_08865CB8(Obj *, s32, s32);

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

void func_09A9E590_game_task(Obj *o, s32 mode) {
    Vec v;
    Vec t;
    u8 r;

    o->w614 |= 4;
    switch (o->b1D5) {
    case 0:
        o->b1D5 = o->b1D5 + 1;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x600);
        o->w3F4 = 0;
        if (mode != 2) {
            if (mode != 1) {
                func_088D5C74(o, 0x26, 0, 0);
            } else {
                func_088D5C74(o, 0x27, 0, 0);
            }
        } else {
            func_088D5C74(o, 0x26, 4, 0);
        }
        o->h320 = o->w1F4;
        func_09AA5170_game_task(o, 0, 0);
        return;
    case 1:
        break;
    }
    if (mode != 1) {
        if (func_088D6A54(o, 0x18)) {
            func_09A6A270_game_task(o, -1);
        } else {
            func_09A6A270_game_task(o, -2);
        }
        if (o->h55A < 0x4C) {
            func_09A67778_game_task(o, 0, 0x22, 0);
            return;
        }
        if ((s32)((o->w111C & 0x100) != 0) == 0 || (u16)(o->w2C0 - o->w1F4 + 0x2000) <= 0x4000) {
            func_09A67778_game_task(o, 0, 0x46, 0);
            return;
        }
    } else {
        if (func_088D6A54(o, 0x18)) {
            func_09A6A380_game_task(o, -1);
        } else {
            func_09A6A270_game_task(o, -1);
        }
    }
    if (o->w484 & 0x4000) {
        if (mode != 1 && o->h55A >= 0x4B) {
            o->h320 = o->w1F4;
            o->vfunc_6C(0, 0x44, 4);
            return;
        }
    }
    if (o->h49E >= 0x28) {
        func_09A8B478_game_task(o);
    }
    if (func_088D852C(o, 0, 85.0f, -60.0f) != 0) {
        if (mode != 1) {
            o->h320 = o->w1F4;
            func_09A67778_game_task(o, 0, 6, 0);
            return;
        }
    }
    v.z = 1.5f;
    v.x = 0.0f;
    v.y = 0.0f;
    v.w = 0.0f;
    vec_xform(o->mtx, &v, &t);
    o->f200 += t.x;
    o->f208 += t.z;
    if ((s32)(o->h1E6 == D_089CC438->unk28) != 0) {
        r = func_09AA5EB0_game_task(o);
        if (r != 5 && ((o->h1E6 == D_089CC438->unk28) == 1 ||
                       (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0)) {
            if ((u8)func_08865CB8(o, 0, 0x22) == 0 || o->h55A > 0) {
                if (r == 3 && mode != 1) {
                    func_09A67778_game_task(o, 0, 0x24, 0);
                } else {
                    o->w614 |= 4;
                    func_09A67778_game_task(o, 0, 0x2C, 0);
                }
            } else {
                o->vfunc_6C(0, 0x21, 0);
            }
        } else {
            func_09AA5170_game_task(o, 0, 0);
        }
        if (o->b1E0 != 0) {
            o->vfunc_6C(0, 0x3B, 0);
        }
    }
}

}
