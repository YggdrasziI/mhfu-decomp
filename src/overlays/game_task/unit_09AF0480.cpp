/* unit_09AF0480: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0480_game_task.
 */
#include "unk_camera.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Sub790 {
    char pad0[0x20];
    s32 w20;                /* 0x20 */
    s32 w24;                /* 0x24 */
    s32 w28;                /* 0x28 */
};

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74(); virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84(); virtual void vfunc_88(s32, s32, s32);
    char pad4[0xBC - 0x4];
    u16 hBC;                /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;                /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;                /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;               /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    float f204;             /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230;                /* 0x230 */
    char pad231[0x250 - 0x231];
    s32 w250;               /* 0x250 */
    float f254;             /* 0x254 */
    s32 w258;               /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280;                /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA;               /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    float f2CC;             /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E;               /* 0x35E */
    char pad360[0x410 - 0x360];
    u32 w410;               /* 0x410 */
    s32 w414;               /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB;                /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub790 s790;            /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_09AC92B0_game_task(Obj *, u8, s16);
extern void func_09ABAEF0_game_task(Obj *);
extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8DE0_game_task(Obj *o, s32 *q);
extern void func_0886AB7C(Unk08A62C7C *, Obj *o);
extern u8 func_08864348(float, char *, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
extern s32 func_09AC93D8_game_task(Obj *o);
extern s32 func_09AC9558_game_task(Obj *o);
extern u8 func_0886A3AC(Unk08A62C7C *arg0, Obj *arg1);
extern void func_09AC9608_game_task(Obj *o);

void func_09AF0480_game_task(Obj *o);
}

void func_09AF0480_game_task(Obj *o) {
    Sub790 *s = &o->s790;

    if (o->b1E8 == 0x22) {
        o->h35E = 10;
    }
    o->h2BA = 5;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->w410 &= ~2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x7E, 0, 0);
        o->b280 = 2;
        o->f254 = -3.0f;
        o->w250 = 0;
        o->w258 = 0;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->f204 < o->f2CC) {
            o->b1D5++;
            o->b280 = 0;
            o->f204 = o->f2CC;
            func_09AC5228_game_task(o, 0x79, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->hBC & 1) == 0) {
            o->b1D5++;
            func_09AC5228_game_task(o, 0x44, 0, 0);
            o->w410 &= ~2;
            o->b280 = 3;
            func_0886AB7C(D_08A62C7C, o);
        }
        break;
    case 3:
        if (func_08864348(212.0f, (char *)o + 0x80, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((bool)(o->hBC & 1) == 0) {
            o->b1D5++;
            if (o->b1E8 == 8) {
                o->w414 = 0x708;
            } else {
                o->w414 = 0x384;
            }
            func_09AC93D8_game_task(o);
            o->w410 &= ~1;
        }
        break;
    case 4:
        func_09AC9558_game_task(o);
        if (o->b1E8 == 8 && !func_0886A3AC(D_08A62C7C, o)) {
            break;
        }
        if (--o->w414 <= 0) {
            o->b1D5++;
            func_09AC9608_game_task(o);
            o->w414 = 0x96;
        }
        break;
    case 5:
        if (o->w414 > 0) {
            o->w414--;
        }
        if (o->w414 <= 0) {
            if (o->b6DB) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->b230 = 255.0f * ((float)o->w414 / 150.0f);
        }
        break;
    }
}
