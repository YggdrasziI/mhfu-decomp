/* unit_09B3D610: 0x09B3D610-0x09B3D868, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3D610_game_task.
 */
#include "unk_quest.h"

/* func_09B3D610_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5 (states 0 to 4). State 1 sets the timer
 * at +0x414 from the virtual method at vtable +0x54; state 2 counts it down;
 * state 3 fades the byte at +0x230; state 4 waits for +0x6DB and calls the
 * virtual method at vtable +0x88 with (5, 4, 4). C++ for the virtual calls. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual u8 vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230; /* 0x230 */
    char pad231[0x280 - 0x231];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x5F0 - 0x418];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x5F7 - 0x5F1];
    u8 b5F7; /* 0x5F7 */
    char pad5F8[0x638 - 0x5F8];
    s32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB; /* 0x6DB */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, short b);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AD87E8_game_task(Obj *o);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09B3D610_game_task(Obj *o) {
    u8 st;

    func_09AC92B0_game_task(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        func_09AC5228_game_task(o, 0x4B, 0, 0);
        o->b5F7 = 0;
        o->b280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        func_09AD87E8_game_task(o);
        o->b5F0 = 5;
        break;
    case 1:
        o->b5F0 = 5;
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        func_09AC93D8_game_task(o);
        o->w410 &= ~1;
        if (o->vfunc_54() == 1) {
            o->timer = 0x546;
        } else {
            o->timer = 0x708;
        }
        break;
    case 2:
        func_09AC9558_game_task(o);
        o->b5F0 = 5;
        if (o->vfunc_54() == 0 && !func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->timer <= 0) {
            o->state++;
            func_09AC9608_game_task(o);
            o->timer = 0x96;
        }
        break;
    case 3:
        if (o->timer > 0) {
            o->timer--;
        }
        if (o->timer <= 0) {
            o->w638 &= ~0x8000;
            o->b230 = 0;
            o->state++;
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 150.0f));
        }
        break;
    case 4:
        if (o->b6DB != 0) {
            o->vfunc_88(5, 4, 4);
        }
        break;
    }
}

}
