/* unit_09AF0058: 0x09AF0058-0x09AF0408, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF0058_game_task.
 * Owns the jump table jtbl_09C0D5B8_game_task (7 words + 1 pad word).
 */
#include "unk_camera.h"
#include "unk_quest.h"

/* func_09AF0058_game_task: sets the halfwords at +0x35E (only when the byte
 * at +0x1E8 is 0x22) and +0x2BA to 10, calls func_09AC92B0_game_task(obj, 0,
 * 0), then steps the byte state at +0x1D5 through a jump table (cases 0-6 in
 * order). C++ for the virtual call. Names and structures are hypotheses read
 * from the code. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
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
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230; /* 0x230 */
    char pad231[0x244 - 0x231];
    f32 f244; /* 0x244 */
    char pad248[0x254 - 0x248];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8; /* 0x2A8 */
    char pad2AC[0x2BA - 0x2AC];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub; /* 0x790 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09ABAEF0_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
void func_09AC8CF8_game_task(Obj *o, s32 *q);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
u8 func_08864348(char *, s32, float);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *arg0, Obj *arg1);
void func_09AC9608_game_task(Obj *o);

void func_09AF0058_game_task(Obj *o) {
    Sub *s;
    u8 st;

    s = &o->sub;
    if (o->b1E8 == 0x22) {
        o->h35E = 10;
    }
    o->h2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->w410 &= ~2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x7E, 0, 0);
        func_08865E40(o);
        *(s32 *)&o->f244 = 0x42C80000;
        *(s32 *)&o->f254 = 0xC0300000;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->w1F4;
        if (o->f204 >= o->f2A0 - o->f2A8) {
            o->b280 = 2;
            *(s32 *)&o->f244 = 0x42A00000;
            func_09AC8DE0_game_task(o, &s->w20);
            o->state++;
        } else {
            o->b280 = 4;
            func_09AC8CF8_game_task(o, &s->w20);
        }
        break;
    case 2:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->f204 < o->f2A0 && o->f244 < 0.0f) {
            o->state++;
            o->b280 = 0;
            o->f204 = o->f2CC;
            func_09AC5228_game_task(o, 0x79, 0, 0);
        }
        break;
    case 3:
        if ((bool)(o->hBC & 1) != 0) {
            break;
        }
        o->state = st + 1;
        func_09AC5228_game_task(o, 0x44, 0, 0);
        o->w410 &= ~2;
        o->b280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 4:
        if (func_08864348(o->sub80, 0, 212.0f)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((bool)(o->hBC & 1) != 0) {
            break;
        }
        o->state++;
        if (o->b1E8 == 8) {
            o->timer = 0x708;
        } else {
            o->timer = 0x384;
        }
        func_09AC93D8_game_task(o);
        o->w410 &= ~1;
        break;
    case 5:
        func_09AC9558_game_task(o);
        if (o->b1E8 == 8 && !func_0886A3AC(D_08A62C7C, o)) {
            break;
        }
        if (--o->timer <= 0) {
            o->state++;
            func_09AC9608_game_task(o);
            o->timer = 0x96;
        }
        break;
    case 6:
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
    }
}

}
