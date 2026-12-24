/* unit_09AEFB60: 0x09AEFB60-0x09AEFDF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEFB60_game_task.
 */
#include "unk_camera.h"
#include "unk_quest.h"

/* func_09AEFB60_game_task: state machine on the byte at +0x1D5 (states 0
 * to 3 and 0x63), timer at +0x414. C++ for the virtual call. */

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
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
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
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x2A0 - 0x29A];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2BA - 0x2A4];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x460 - 0x418];
    u8 b460; /* 0x460 */
    u8 b461; /* 0x461 */
    char pad462[0x6DB - 0x462];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
u8 func_08864348(float, char *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608_game_task(Obj *o);
s32 func_09AE9430_game_task(Obj *p, s32 i);

void func_09AEFB60_game_task(Obj *o) {
    u8 st;

    if (o->b1E8 == 0x22) {
        o->h35E = 10;
    }
    o->h2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        func_09AC5228_game_task(o, 0x44, 0, 0);
        o->w410 &= ~2;
        o->b280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        o->f204 = o->f2A0;
        break;
    case 1:
        if (func_08864348(212.0f, o->sub80, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        if (o->b1E8 == 8) {
            o->timer = 0x708;
        } else {
            o->timer = 0x384;
        }
        func_09AC93D8_game_task(o);
        o->w410 &= ~1;
        break;
    case 2:
        func_09AC9558_game_task(o);
        if (o->b1E8 == 8 && !func_0886A3AC(D_08A62C7C, o)) break;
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
            if (o->b6DB != 0) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 150.0f));
        }
        break;
    case 0x63:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->b280 = 0;
        func_09AE9430_game_task(o, 0xFF);
        o->b460 = o->b298;
        o->b461 = o->b299;
        break;
    }
}
}
