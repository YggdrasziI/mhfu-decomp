/* unit_09A6DD70: 0x09A6DD70-0x09A6DEC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6DD70_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16); virtual void vfunc_6C(u16, s32, s32);
    char pad4[0x1E2];
    u16 h1E6;
    char pad1E8[0x98];
    u8 b280;
    char pad281[0x63];
    s16 h2E4;
    char pad2E6[0x136];
    s16 h41C;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_088DACA4(Obj *);
extern u8 func_08865CB8(Obj *, s32, s32);
extern void func_09AAD0F0_game_task(Obj *);
extern void func_09A6CE38_game_task(Obj *);

u8 func_09A6DD70_game_task(Obj *p, s16 a1, s16 a2) {
    if ((s32)(p->h1E6 == D_089CC438->unk28) == 0) {
        return 0;
    }
    p->vfunc_68(-a1);
    if (a2 != 0) {
        p->h41C = p->h2E4;
    }
    if (p->h2E4 <= 0) {
        p->h41C = 0;
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            if ((p->h1E6 == D_089CC438->unk28) == 1 && (u8)func_088DACA4(p) == 1) {
                func_09AAD0F0_game_task(p);
            }
        }
        if (p->b280 != 2) {
            func_09A6CE38_game_task(p);
            return 1;
        }
        if ((u8)func_08865CB8(p, 0, 9) == 0) {
            p->vfunc_6C(0, 9, 0);
        }
    }
    return 0;
}

}
