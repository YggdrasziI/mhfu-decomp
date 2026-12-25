/* unit_09B02500: 0x09B02500-0x09B02B38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02500_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_ui.h"

/* func_09B02500_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5 (states 0 to 6, jump table at 0x09C0DC10).
 * State 0 picks the next state from the halfword at +0x324 and the flag
 * argument; states 1 and 2 move the position along the facing angle while
 * the animation at +0x80 runs; states 3 to 5 count down the word at +0x414;
 * state 6 fades the byte at +0x230 and calls the virtual method at vtable
 * +0x88 with (5, 3, 4). C++ for the virtual call and the bool flag test. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x30];
    char s30[0x20]; /* 0x30 */
    u8 b50; /* 0x50 */
};

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char anim[0xBC - 0x80]; /* 0x80 */
    u16 flagBC; /* 0xBC */
    s8 bBE; /* 0xBE */
    char pad0BF[0x1D5 - 0xBF];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200; /* 0x200 */
    f32 f204; /* 0x204 */
    f32 f208; /* 0x208 */
    char pad20C[0x220 - 0x20C];
    f32 f220; /* 0x220 */
    char pad224[0x230 - 0x224];
    u8 b230; /* 0x230 */
    char pad231[0x324 - 0x231];
    u16 h324; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    s32 w4B0; /* 0x4B0 */
    char pad4B4[0x638 - 0x4B4];
    s32 w638; /* 0x638 */
    char pad63C[0x790 - 0x63C];
    Sub sub; /* 0x790 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09C121B0 *D_09C121B0_game_task;

s32 func_09AC92B0_game_task(Obj *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
s32 func_088966C0(Unk089CBBEC *, u16);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, char *, s32);
u8 func_08864348(f32, char *, s32);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
void func_09AC9608_game_task(Obj *o);
void func_09AB3460_game_task(Unk09C121B0 *s, char *id);

static inline void rot_yp(Vec *v, f32 a) {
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

void func_09B02500_game_task(Obj *o, s32 flag) {
    Vec v;
    Sub *s;
    s32 t;

    s = &o->sub;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->state) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        func_088966C0(D_089CBBEC, 0xC);
        switch (o->h324) {
        case 0x427:
        case 0x42B:
            o->state = 2;
            break;
        case 0x428:
            o->timer = 40;
            o->state = 3;
            break;
        case 0x429:
            o->timer = 30;
            o->state = 4;
            break;
        default:
            if (flag == 0) {
                o->state++;
                func_09AC5228_game_task(o, 0x3E, 0, 0);
            } else {
                o->state = 2;
                func_09AC5228_game_task(o, 0x3F, 0, 0);
            }
            break;
        }
        break;
    case 1:
        v.x = -10.909091f * o->f220;
        v.y = 0.0f;
        v.z = 0.0f;
        rot_yp(&v, 6.2831855f * (360.0f * (f32)o->w1F4 / 65536.0f / 360.0f));
        o->f200 = o->f200 + v.x;
        o->f208 = o->f208 + v.z;
        if (func_08864348(12.0f, o->anim, 0) == 0) {
            o->state = 2;
            func_09AC5228_game_task(o, 0x43, 0, 0);
        }
        break;
    case 2:
        if (flag == 0) {
            if (func_08864408(8.0f, o->anim, 0) == 0 && o->bBE == 0) {
                v.x = -10.909091f * o->f220;
                v.y = 0.0f;
                v.z = 0.0f;
                rot_yp(&v, 6.2831855f * (360.0f * (f32)o->w1F4 / 65536.0f / 360.0f));
                o->f200 = o->f200 + v.x;
                o->f208 = o->f208 + v.z;
            }
        } else {
            if (func_08864408(30.0f, o->anim, 0) == 0 && o->bBE == 0) {
                v.x = 21.428572f * o->f220;
                v.y = 0.0f;
                v.z = 0.0f;
                rot_yp(&v, 6.2831855f * (360.0f * (f32)o->w1F4 / 65536.0f / 360.0f));
                o->f200 = o->f200 + v.x;
                o->f208 = o->f208 + v.z;
            }
        }
        if ((bool)(o->flagBC & 1) == 0) {
            o->state++;
            o->timer = 40;
            func_09AC5228_game_task(o, 0x40, 0, 0);
        }
        break;
    case 3:
        if (--o->timer <= 0) {
            if (func_08864348(98.0f, o->anim, 0)) {
                o->state++;
                func_09AC5228_game_task(o, 0x41, 0, 0);
            }
        }
        break;
    case 4:
        if (func_08864408(50.0f, o->anim, 0)) {
            o->state++;
            o->w4B0 = 0;
            if (o->b1E8 == 12 || o->b1E8 == 70) {
                o->timer = 2400;
            } else {
                o->timer = 1800;
            }
            func_09AC93D8_game_task(o);
            o->w410 &= ~1;
        }
        break;
    case 5:
        o->w4B0 = 0;
        if (func_09AC9558_game_task(o) <= 0 || --o->timer <= 0) {
            func_09AC9608_game_task(o);
            o->state++;
            o->timer = 110;
        }
        break;
    case 6:
        o->w4B0 = 0;
        t = --o->timer;
        if (t < 100) {
            o->b230 = (u32)(255.0f * ((f32)t / 100.0f));
        }
        if (o->timer <= 0) {
            if (s->b50 == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, s->s30);
                s->b50 = 0;
            }
            o->w638 &= ~0x8000;
            o->vfunc_88(5, 3, 4);
        }
        break;
    }
}

}
