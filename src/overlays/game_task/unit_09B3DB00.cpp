/* unit_09B3DB00: 0x09B3DB00-0x09B3DDF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3DB00_game_task; it owns the
 * jump table jtbl_09C0EE70_game_task (6 words).
 */
#include "unk_quest.h"

/* func_09B3DB00_game_task: state machine on the byte at +0x1D5 (states 0
 * to 5), timer at +0x414. C++ for the virtual calls. */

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
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual u8 vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 f204; /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230; /* 0x230 */
    char pad231[0x280 - 0x231];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x5F7 - 0x418];
    u8 b5F7; /* 0x5F7 */
    char pad5F8[0x638 - 0x5F8];
    s32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

void func_09ABAEF0_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AD87E8_game_task(Obj *);
void func_09B328D0_game_task(Obj *p, u8 mode);
u8 func_09B32B50_game_task(Obj *self);
void func_08865E40(Obj *o);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09B3DB00_game_task(Obj *o) {
    u8 st;

    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        o->b5F7 = 0;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x42, 0, 0);
        func_0886AB7C(D_08A62C7C, o);
        func_09AD87E8_game_task(o);
        func_09B328D0_game_task(o, 0);
        break;
    case 1:
        func_09B32B50_game_task(o);
        if (o->f204 <= o->f2CC + 180.0f) {
            o->state++;
            o->f204 = o->f2CC;
            o->b280 = 3;
            func_09AC5228_game_task(o, 0x43, 0, 0);
            func_08865E40(o);
        }
        break;
    case 2:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        o->w410 &= ~1;
        if (o->vfunc_54() == 1) {
            o->timer = 0x546;
        } else {
            o->timer = 0x708;
        }
        func_09AC93D8_game_task(o);
        break;
    case 3:
        if (o->vfunc_54() == 1) {
            if (func_09AC9558_game_task(o) <= 0 || --o->timer <= 0) {
                o->state++;
                o->timer = 0x96;
                func_09AC9608_game_task(o);
            }
        } else {
            func_09AC9558_game_task(o);
            if (!func_0886A3AC(D_08A62C7C, o)) break;
            if (--o->timer <= 0) {
                o->state++;
                o->timer = 0x96;
                func_09AC9608_game_task(o);
            }
        }
        break;
    case 4:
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
    case 5:
        if (o->b6DB != 0) {
            o->vfunc_88(5, 4, 4);
        }
        break;
    }
}
}
