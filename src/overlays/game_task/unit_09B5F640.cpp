/* unit_09B5F640: func_09B5F640_game_task, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F640_game_task.
 */
#include "unk_quest.h"

/* func_09B5F640_game_task: sets the halfwords at +0x35E and +0x2BA to 10,
 * calls func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at
 * +0x1D5 (states 0 to 6, jump table jtbl_09C0FB28_game_task, 7 words).
 * State 4 counts down the word at +0x414 while func_0886A3AC succeeds;
 * state 5 counts it down again and fades the byte at +0x230 from it;
 * state 6 waits for +0x6DB and calls the virtual method at vtable +0x88
 * with (5, 2, 4). C++ for the virtual call and the bool test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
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
    char a80[0xBC - 0x80]; /* 0x80: only its address is used */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230; /* 0x230 */
    char pad231[0x240 - 0x231];
    f32 f240; /* 0x240 */
    char pad244[0x248 - 0x244];
    f32 f248; /* 0x248 */
    char pad24C[0x250 - 0x24C];
    f32 f250; /* 0x250 */
    char pad254[0x258 - 0x254];
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x638 - 0x418];
    s32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB; /* 0x6DB */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09B5D5A0_game_task(Obj *o, s16 a1);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
u8 func_08864408(f32, char *, s32);
void func_09B5D3D8_game_task(Obj *o);
s32 func_09AD4BD0_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09B5F640_game_task(Obj *o) {
    u8 st;

    o->h35E = 10;
    o->h2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        func_09B5D5A0_game_task(o, 0);
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if (func_08864408(10.0f, o->a80, 0)) {
            o->state++;
            func_09B5D3D8_game_task(o);
        }
        break;
    case 2:
        if (o->f248 * o->f258 >= 0.0f) {
            o->f258 = 0.0f;
        }
        if (o->f240 * o->f250 >= 0.0f) {
            o->f250 = 0.0f;
        }
        if (func_09AD4BD0_game_task(o) != 0) {
            o->state++;
            o->b280 = 0;
            func_09AC5228_game_task(o, 0x3F, 6, 0);
            func_08865E40(o);
        }
        break;
    case 3:
        if ((bool)(o->hBC & 1) == 0) {
            o->state = st + 1;
            func_09AC5228_game_task(o, 0x40, 0, 0);
            o->timer = 0x708;
            func_09AC93D8_game_task(o);
            o->w410 &= ~1;
        }
        break;
    case 4:
        func_09AC9558_game_task(o);
        if (func_0886A3AC(D_08A62C7C, o) != 0) {
            if (--o->timer <= 0) {
                o->state++;
                func_09AC9608_game_task(o);
                o->timer = 60;
            }
        }
        break;
    case 5:
        if (o->timer > 0) {
            o->timer--;
        }
        if (o->timer <= 0) {
            o->w638 &= ~0x8000;
            o->b230 = 0;
            o->state++;
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 60.0f));
        }
        break;
    case 6:
        if (o->b6DB != 0) {
            o->state = st + 1;
            o->vfunc_88(5, 2, 4);
        }
        break;
    }
}

}
