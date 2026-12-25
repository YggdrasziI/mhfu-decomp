/* unit_09AA9148: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9148_game_task.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_088DAA54(Unk09A652A0 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09AA6120_game_task(Unk09A652A0 *);
extern void func_09AA63B0_game_task(Unk09A652A0 *, s32);
extern void func_09AA6D70_game_task(Unk09A652A0 *, s32);
extern void func_09AA7480_game_task(Unk09A652A0 *, s32);
extern void func_09AA83D8_game_task(Unk09A652A0 *, s32);

static inline u8 flag_a(Unk09A652A0 *p) {
    u32 f = p->unk484;
    if ((s32)((p->unk410 & 8) != 0) == 0 && (f & 0x8000) && !(*(u32 *)&p->unk480 & 0x100)) return 1;
    return 0;
}

void func_09AA9148_game_task(Unk09A652A0 *p) {
    Unk089CC438 *g = D_089CC438;

    if ((s32)(p->unk1E6 == g->unk28) == 0 &&
        (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        return;
    }
    if (p->unk1E0 == 0) {
        switch (g->unk2E) {
        case 4:
            if ((s32)((p->unk614 & 0x2000) != 0) == 0) {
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
    p->unk614 |= 4;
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
        if (((u8)func_08865CB8(p, 0, 0x3B) != 0 || (u8)func_08865CB8(p, 0, 0x3D) != 0) && p->unk414 == 0) {
            func_09A67778_game_task(p, 0, 0x3C, 0);
        }
        break;
    }
    if ((p->unk484 & 0x4000) && p->unk1E0 == 0) {
        func_09A67778_game_task(p, 0, 0x39, 0);
    }
    if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
        return;
    }
    if (p->unk1E0 == 0 && p->unk565 != 0) {
        func_088DAA54(p);
    }
    if (flag_a(p) == 1) {
        if (p->unk641 == 0 && (s32)((p->unk614 & 1) != 0) == 0 && p->unk1E0 == 0) {
            func_09AA6D70_game_task(p, 2);
            func_09AA7480_game_task(p, 0);
        } else {
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        }
        p->unk674 |= 1;
    }
    if (p->unk1E0 == 0) {
        if (p->unk1120 == 1) {
            if ((u8)func_09AA6120_game_task(p) == 0) {
                func_09AA63B0_game_task(p, 1);
                func_09AA6D70_game_task(p, 1);
            }
        } else if ((s32)((p->unk614 & 0x40) != 0) != 0) {
            p->unk614 &= ~4;
            p->unk614 |= 8;
            func_09A67778_game_task(p, 0, 0x67, 0x10);
        }
    }
    if (p->unk1E0 == 0) {
        if (p->unk1120 == 2) {
            p->vfunc_6C(0, 4, 0);
        }
        func_09AA83D8_game_task(p, 0);
    }
}

}
