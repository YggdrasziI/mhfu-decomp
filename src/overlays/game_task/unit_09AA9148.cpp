/* unit_09AA9148: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9148_game_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16); virtual void vfunc_6C(u16, s32, s32);
    char pad4[0x1E0 - 0x4];
    u8 b1E0;                /* 0x1E0 */
    char pad1E1[0x5];
    u16 h1E6;               /* 0x1E6 */
    char pad1E8[0x410 - 0x1E8];
    u32 w410;               /* 0x410 */
    s32 w414;               /* 0x414 */
    char pad418[0x480 - 0x418];
    u32 w480;               /* 0x480 */
    u32 w484;               /* 0x484 */
    char pad488[0x565 - 0x488];
    u8 b565;                /* 0x565 */
    char pad566[0x614 - 0x566];
    u32 w614;               /* 0x614 */
    char pad618[0x641 - 0x618];
    u8 b641;                /* 0x641 */
    char pad642[0x674 - 0x642];
    u8 b674;                /* 0x674 */
    char pad675[0x1120 - 0x675];
    s32 w1120;              /* 0x1120 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern s32 func_09AA5EB0_game_task(Obj *);
extern void func_09A8B478_game_task(Obj *);
extern u8 func_08865CB8(Obj *, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_088DAA54(Obj *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09AA6120_game_task(Obj *);
extern void func_09AA63B0_game_task(Obj *, s32);
extern void func_09AA6D70_game_task(Obj *, s32);
extern void func_09AA7480_game_task(Obj *, s32);
extern void func_09AA83D8_game_task(Obj *, s32);

static inline u8 flag_a(Obj *p) {
    u32 f = p->w484;
    if ((s32)((p->w410 & 8) != 0) == 0 && (f & 0x8000) && !(p->w480 & 0x100)) return 1;
    return 0;
}

void func_09AA9148_game_task(Obj *p) {
    Unk089CC438 *g = D_089CC438;

    if ((s32)(p->h1E6 == g->unk28) == 0 &&
        (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        return;
    }
    if (p->b1E0 == 0) {
        switch (g->unk2E) {
        case 4:
            if ((s32)((p->w614 & 0x2000) != 0) == 0) {
                func_09A67778_game_task(p, 4, 2, 0);
                return;
            }
            break;
        case 6:
        case 5:
            func_09A67778_game_task(p, 4, 3, 0);
            return;
        case 7:
            func_09A67778_game_task(p, 4, 6, 0);
            return;
        case 8:
            func_09A67778_game_task(p, 4, 5, 0);
            return;
        }
    }
    p->w614 |= 4;
    switch (func_09AA5EB0_game_task(p)) {
    case 1:
        func_09A8B478_game_task(p);
        if ((u8)func_08865CB8(p, 0, 0x3B) == 0) {
            if ((u8)func_08865CB8(p, 0, 0x3D) != 0) {
                func_09A67778_game_task(p, 0, 0x3C, 0);
            } else {
                func_09A67778_game_task(p, 0, 0x3B, 0);
            }
        }
        break;
    case 3:
        func_09A8B478_game_task(p);
        if ((u8)func_08865CB8(p, 0, 0x3D) == 0) {
            func_09A67778_game_task(p, 0, 0x3D, 0);
        }
        break;
    case 0:
    default:
        if (((u8)func_08865CB8(p, 0, 0x3B) != 0 || (u8)func_08865CB8(p, 0, 0x3D) != 0) && p->w414 == 0) {
            func_09A67778_game_task(p, 0, 0x3C, 0);
        }
        break;
    }
    if ((p->w484 & 0x4000) && p->b1E0 == 0) {
        func_09A67778_game_task(p, 0, 0x39, 0);
    }
    if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
        return;
    }
    if (p->b1E0 == 0 && p->b565 != 0) {
        func_088DAA54(p);
    }
    if (flag_a(p) == 1) {
        if (p->b641 == 0 && (s32)((p->w614 & 1) != 0) == 0 && p->b1E0 == 0) {
            func_09AA6D70_game_task(p, 2);
            func_09AA7480_game_task(p, 0);
        } else {
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        }
        p->b674 |= 1;
    }
    if (p->b1E0 == 0) {
        if (p->w1120 == 1) {
            if ((u8)func_09AA6120_game_task(p) == 0) {
                func_09AA63B0_game_task(p, 1);
                func_09AA6D70_game_task(p, 1);
            }
        } else if ((s32)((p->w614 & 0x40) != 0) != 0) {
            p->w614 &= ~4;
            p->w614 |= 8;
            func_09A67778_game_task(p, 0, 0x67, 0x10);
        }
    }
    if (p->b1E0 == 0) {
        if (p->w1120 == 2) {
            p->vfunc_6C(0, 4, 0);
        }
        func_09AA83D8_game_task(p, 0);
    }
}

}
