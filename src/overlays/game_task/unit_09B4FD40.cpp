/* unit_09B4FD40: 0x09B4FD40-0x09B4FF18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4FD40_game_task.
 */
#include "unk_quest.h"

/* func_09B4FD40_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74(); virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84(); virtual void vfunc_88(s32, s32, s32);
    char pad4[0x1D5 - 0x4];
    u8 b1D5;                /* 0x1D5 */
    u8 b1D6;                /* 0x1D6 */
    char pad1D7[0x200 - 0x1D7];
    Vec v200;               /* 0x200 */
    char pad210[0x230 - 0x210];
    u8 b230;                /* 0x230 */
    char pad231[0x276 - 0x231];
    u8 b276;                /* 0x276 */
    char pad277[0x2CC - 0x277];
    f32 f2CC;               /* 0x2CC */
    char pad2D0[0x3D0 - 0x2D0];
    u8 b3D0;                /* 0x3D0 */
    char pad3D1[0x414 - 0x3D1];
    s32 w414;               /* 0x414 */
    char pad418[0x4AE - 0x418];
    s16 h4AE;               /* 0x4AE */
    char pad4B0[0x575 - 0x4B0];
    u8 b575;                /* 0x575 */
    char pad576[0x638 - 0x576];
    u32 w638;               /* 0x638 */
};

static inline void copy_to(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern s32 func_09AC92B0_game_task(Obj *, u8, s16);
extern void func_0886AB7C(Unk08A62C7C *, Obj *o);
extern void func_09AD7868_game_task(Obj *o, f32 *p);
extern void func_09B4E5F0_game_task(Obj *o, s32 a1);

void func_09B4FD40_game_task(Obj *o, u8 a1);
}

void func_09B4FD40_game_task(Obj *o, u8 a1) {
    Vec tmp;

    func_09AC92B0_game_task(o, 0, 0);
    switch (o->b1D5) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        o->b1D5++;
        if (a1 == 0) {
            o->b1D6 = 60;
            o->w414 = 60;
        } else {
            o->b1D6 = 0;
            o->b230 = 0;
            o->w414 = 0;
        }
        if (o->h4AE == 0) {
            copy_to(&tmp, &o->v200);
            tmp.y = o->f2CC;
            func_09AD7868_game_task(o, &tmp.x);
        }
        break;
    case 1:
        o->b575 = 2;
        o->b276 = 2;
        if (o->b1D6 != 0) {
            o->b1D6--;
            if (o->b1D6 == 0) {
                func_09B4E5F0_game_task(o, 3);
            }
        } else {
            if (o->w414 > 0) {
                o->w414--;
            }
            if (o->w414 <= 0) {
                o->w638 &= ~0x8000;
                o->b230 = 0;
                o->w414 = 150;
                o->b1D5++;
                o->b3D0 = 0;
            } else {
                o->b230 = (u32)(255.0f * ((f32)o->w414 / 60.0f));
            }
        }
        break;
    case 2:
        if (--o->w414 <= 0) {
            o->vfunc_88(5, 2, 4);
        }
        break;
    }
}
