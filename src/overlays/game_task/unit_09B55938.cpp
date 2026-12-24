/* unit_09B55938: 0x09B55938-0x09B55B60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B55938_game_task.
 */
#include "unk_quest.h"

/* func_09B55938_game_task: state machine on the byte at +0x1D5 (states 0
 * to 3), timer at +0x414. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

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
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x204 - 0x1E9];
    f32 f204; /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230; /* 0x230 */
    char pad231[0x280 - 0x231];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E; /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x638 - 0x4B4];
    s32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09B55938_game_task(Obj *o) {
    u8 st;

    o->h35E = 10;
    o->h2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        o->f204 = o->f2CC;
        func_09AC5228_game_task(o, 0x44, 0, 0);
        func_0886AB7C(D_08A62C7C, o);
        o->f4B0 = 1.0f;
        break;
    case 1:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        o->timer = 0x960;
        func_09AC93D8_game_task(o);
        break;
    case 2:
        if (o->b1E8 == 0x4F) {
            func_09AC9558_game_task(o);
            if (--o->timer <= 0) {
                o->state++;
                o->timer = 100;
                func_09AC9608_game_task(o);
            }
        } else if (func_09AC9558_game_task(o) <= 0 || --o->timer <= 0) {
            o->state++;
            o->timer = 100;
            func_09AC9608_game_task(o);
        }
        break;
    case 3:
        o->f4B0 = 0.0f;
        if (o->timer > 0) {
            o->timer--;
        }
        if (o->timer <= 0) {
            o->w638 &= ~0x8000;
            if (o->b6DB != 0) {
                o->vfunc_88(5, 2, 4);
            }
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 100.0f));
        }
        break;
    }
}
}
