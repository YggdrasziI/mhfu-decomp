/* unit_09AF7498: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7498_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Sub790 {
    char pad0[0x20];
    char s20[0x5B - 0x20];  /* 0x20 */
    u8 b5B;                 /* 0x5B */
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
    char pad1F8[0x200 - 0x1F8];
    float f200[0x20];       /* 0x200 */
    u8 b280;                /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA;               /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E;               /* 0x35E */
    u16 h360;               /* 0x360 */
    char pad362[0x638 - 0x362];
    u32 w638;               /* 0x638 */
    char pad63C[0x790 - 0x63C];
    Sub790 s790;            /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 func_09AC92B0_game_task(Obj *, u8, s16);
extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AF4558_game_task(Obj *o, Sub790 *p);
extern void func_0886AB7C(Unk08A62C7C *, Obj *o);
extern void func_09AB3460_game_task(Unk09C121B0 *s, char *id);
extern void func_09AD7868_game_task(Obj *o, float *p);

void func_09AF7498_game_task(Obj *o);
}

void func_09AF7498_game_task(Obj *o) {
    Sub790 *s = &o->s790;

    o->h35E = 10;
    o->h2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        func_09AC5228_game_task(o, 0x3C, 0, 0);
        o->w1F4 = o->h360 + 0x8000;
        o->b280 = 0;
        func_09AF4558_game_task(o, s);
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if ((bool)(o->hBC & 1) == 0) {
            o->b1D5++;
            func_09AC5228_game_task(o, 0x40, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->hBC & 1) == 0) {
            o->b1D5++;
            func_09AC5228_game_task(o, 0x11, 0, 0);
        }
        break;
    case 3:
        if ((bool)(o->hBC & 1) == 0) {
            if (s->b5B == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, s->s20);
                s->b5B = 2;
            }
            o->w638 &= ~0x8000;
            if (o->b1E8 == 0x17) {
                func_09AD7868_game_task(o, o->f200);
            }
            o->vfunc_88(5, 2, 4);
        }
        break;
    }
}
