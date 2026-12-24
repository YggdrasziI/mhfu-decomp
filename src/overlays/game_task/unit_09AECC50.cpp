/* unit_09AECC50: 0x09AECC50-0x09AECE70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECC50_game_task.
 */
#include "unk_camera.h"

/* func_09AECC50_game_task: steps the byte state at +0x1D5 (states 0 to 4).
 * State 2 waits for +0x204 to reach +0x2A0 - +0x2A8; state 3 waits for the
 * float at +0x244 to go negative and +0x204 below +0x2CC, then lands on
 * +0x2CC and calls the virtual method at vtable +0x88 with (0, 4, 4).
 * C++ for the virtual call and the bool flag test. Obj is a placeholder
 * class; field names are their offsets. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
    char pad2C[0x40 - 0x2C];
    f32 f40; /* 0x40 */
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
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A; /* 0x29A */
    char pad29C[0x2A0 - 0x29C];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8; /* 0x2A8 */
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub; /* 0x790 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC8CF8_game_task(Obj *o, s32 *q);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
void func_09AF18D8_game_task(Obj *o, f32 f);
void func_09AF1990_game_task(Obj *o, s32 a1);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);

void func_09AECC50_game_task(Obj *o) {
    Sub *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->w410 &= ~2;
        o->b280 = 4;
        func_08865E40(o);
        func_09AC5228_game_task(o, 0x78, 0, 0);
        o->f244 = 132.0f;
        o->f248 = 60.0f;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        if ((bool)(o->flagBC & 1) != 0) {
            break;
        }
        o->state++;
        func_09AC5228_game_task(o, 0x77, 10, 60);
        func_09AF1990_game_task(o, 0x18);
        break;
    case 2:
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (o->f204 >= o->f2A0 - o->f2A8) {
            o->state++;
            o->b280 = 2;
            o->f244 = 50.0f;
            o->f254 = -5.0f;
            func_09AF18D8_game_task(o, 8.0f);
            func_08812F90(D_089CBBE4, 3, o);
        }
        break;
    case 3:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->f244 < 0.0f && o->f204 < o->f2CC) {
            o->state++;
            o->f204 = o->f2CC;
            o->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    case 4:
        if (o->b6DB) {
            o->f204 = o->f2CC;
            o->vfunc_88(0, 4, 4);
        }
        break;
    }
}

}
