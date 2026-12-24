/* unit_09B13958: 0x09B13958-0x09B13B20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13958_game_task.
 */
#include "unk_quest.h"

/* func_09B13958_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5. State 0 calls func_0886AB7C, sets the
 * timer word at +0x414 to 60 and starts animation 0xF or 0x14 (by the byte
 * at +0x280) unless the half at +0x324 is already 0x3F7 / 0x3FC. State 1
 * sets the bytes at +0x575/+0x276 to 2, calls func_08864408 with 100.0 or
 * 50.0, counts the timer down while fading the byte at +0x230, and once bit
 * 0 of +0xBC is clear and the timer is out, calls the virtual method at
 * vtable +0x88 with (5, 2, 4). C++ for the virtual call and the bool flag
 * test. */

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
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 flagBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230; /* 0x230 */
    char pad231[0x276 - 0x231];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 h324; /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 timer; /* 0x414 */
    char pad418[0x575 - 0x418];
    u8 b575; /* 0x575 */
    char pad576[0x638 - 0x576];
    s32 w638; /* 0x638 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, char *, s32);

void func_09B13958_game_task(Obj *o) {
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->state) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        o->state++;
        o->timer = 60;
        if (o->b280 == 2) {
            if (o->h324 != 0x3F7) {
                func_09AC5228_game_task(o, 0xF, 0, 0);
            }
        } else {
            if (o->h324 != 0x3FC) {
                func_09AC5228_game_task(o, 0x14, 0, 0);
            }
        }
        break;
    case 1:
        o->b575 = 2;
        o->b276 = 2;
        if (func_08864408((f32)(o->h324 == 0x3F7 ? 100 : 50), o->sub80, 0)) {
            if (o->timer > 0) {
                o->timer--;
            }
            o->b230 = (u32)(255.0f * ((f32)o->timer / 60.0f));
            if ((bool)(o->flagBC & 1) == 0 && o->timer <= 0) {
                o->b230 = 0;
                o->w638 &= ~0x8000;
                o->vfunc_88(5, 2, 4);
            }
        }
        break;
    }
}

}
