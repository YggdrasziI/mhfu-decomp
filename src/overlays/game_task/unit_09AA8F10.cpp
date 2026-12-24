/* unit_09AA8F10: 0x09AA8F10-0x09AA9124, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8F10_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"

/* func_09AA8F10_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x6C. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16); virtual void vfunc_6C(u16, s32, s32);
    char pad4[0x1E6 - 0x4];
    u16 h1E6;               /* 0x1E6 */
    u8 b1E8;                /* 0x1E8 */
    char pad1E9[0x324 - 0x1E9];
    u16 h324;               /* 0x324 */
    char pad326[0x484 - 0x326];
    u32 w484;               /* 0x484 */
    char pad488[0x55A - 0x488];
    s16 h55A;               /* 0x55A */
    char pad55C[0x1120 - 0x55C];
    s32 w1120;              /* 0x1120 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_09AA5EB0_game_task(Obj *);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_09BA7D08_game_task(Obj *, s32);
extern u8 func_09BB4BC0_game_task(Obj *);
extern void func_09BA8DD0_game_task(Obj *);

void func_09AA8F10_game_task(Obj *o) {
    s32 m;

    if ((s32)(o->h1E6 == D_089CC438->unk28) == 0 &&
        (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        return;
    }
    if (func_0884FA5C(D_089CC438, 1) == 1) {
        return;
    }
    switch (o->b1E8) {
    case 3:
        if (func_09AA5EB0_game_task(o) != 0 && o->h324 != 0x3F3) {
            func_09A67778_game_task(o, 0, 7, 4);
        }
        m = o->w1120;
        if (m == 3) {
            func_09BA7D08_game_task(o, 0);
        } else if ((u32)(m - 1) < 2) {
            func_09BA7D08_game_task(o, 1);
        }
        break;
    case 9:
        if (func_09BB4BC0_game_task(o) == 0 && func_09AA5EB0_game_task(o) != 0 &&
            o->h324 != 0x3F3) {
            func_09A67778_game_task(o, 0, 7, 4);
        }
        break;
    case 4:
        if ((o->w484 & 0x4000) != 0 && o->h55A >= 0x4B) {
            o->vfunc_6C(0, 0x1C, 4);
        }
        func_09BA8DD0_game_task(o);
        break;
    case 0:
    case 7:
        if ((o->w484 & 0x4000) != 0 && o->h55A >= 0x4B) {
            o->vfunc_6C(0, 0x1C, 4);
        }
        break;
    }
}

}
