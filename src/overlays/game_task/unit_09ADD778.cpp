/* unit_09ADD778: 0x09ADD778-0x09ADDA70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD778_game_task.
 */
#include "unk_quest.h"

/* func_09ADD778_game_task: sets the halfwords at +0x35E and +0x2BA to 10,
 * calls func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at
 * +0x1D5 (states 0 to 4; state 4 calls the virtual method at vtable +0x88
 * with (5, 4, 4)), and finally raises the float at +0x204 to the one at
 * +0x2CC. C++ for the virtual call and the bool flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x10];
    s32 w10;
    s32 w14;
    s32 w18;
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
    char pad004[0xBC - 0x4];
    u16 flagBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230; /* 0x230 */
    char pad231[0x240 - 0x231];
    f32 f240; /* 0x240 */
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA; /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    u16 h35E; /* 0x35E */
    u16 h360; /* 0x360 */
    char pad362[0x410 - 0x362];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x638 - 0x4B4];
    s32 w638; /* 0x638 */
    char pad63C[0x790 - 0x63C];
    Sub sub; /* 0x790 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, short b);
void func_09ADBF50_game_task(Obj *o, s32 a1, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09ADD778_game_task(Obj *o) {
    Sub *s;

    o->h35E = 10;
    o->h2BA = 10;
    s = &o->sub;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->state) {
    case 0:
        o->state++;
        func_09ADBF50_game_task(o, 0x3E, 0, 0);
        o->w1F4 = o->h360 + 0x8000;
        o->f4B0 = 1.0f;
        func_08865E40(o);
        o->f240 = 0.0f;
        o->f244 = 17.0f;
        o->f248 = -23.0f;
        *(s32 *)&o->f254 = 0xC049999A;
        *(s32 *)&o->f258 = 0x3DA3D70A;
        o->b280 = 2;
        func_0886AB7C(D_08A62C7C, o);
        s->w10 = 0;
        s->w18 = 0;
        break;
    case 1:
        s->w14 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w10);
        if (o->f248 * o->f258 >= 0.0f) {
            o->f258 = 0.0f;
        }
        if (o->f204 <= o->f2CC) {
            o->state++;
            o->b280 = 0;
            func_09ADBF50_game_task(o, 0x3F, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->flagBC & 1) != 0) {
            break;
        }
        o->state++;
        o->timer = 2400;
        o->f4B0 = 0.0f;
        func_09AC93D8_game_task(o);
        o->w410 &= ~1;
        break;
    case 3:
        if (--o->timer <= 0 || func_09AC9558_game_task(o) <= 0) {
            o->state++;
            func_09AC9608_game_task(o);
        }
        break;
    case 4:
        if ((f32)(u32)(o->b230 = (u32)((f32)(u32)o->b230 - 4.25f)) <= 0.0f) {
            o->w638 &= ~0x8000;
            o->vfunc_88(5, 4, 4);
        }
        break;
    }
    if (o->f204 < o->f2CC) {
        o->f204 = o->f2CC;
    }
}

}
