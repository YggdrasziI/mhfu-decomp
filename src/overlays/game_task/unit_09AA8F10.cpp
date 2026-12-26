/* unit_09AA8F10: 0x09AA8F10-0x09AA9124, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8F10_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09AA8F10_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x6C. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, u16, s32);
extern void func_09BA7D08_game_task(Unk09A652A0 *, s32);
extern u8 func_09BB4BC0_game_task(Unk09A652A0 *);
extern void func_09BA8DD0_game_task(Unk09A652A0 *);

void func_09AA8F10_game_task(Unk09A652A0 *o) {
    s32 m;

    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 0 &&
        (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        return;
    }
    if (func_0884FA5C(D_089CC438, 1) == 1) {
        return;
    }
    switch (o->unk1E8) {
    case 3:
        if (func_09AA5EB0_game_task(o) != 0 && o->unk324[0] != 0x3F3) {
            func_09A67778_game_task(o, 0, 7, 4);
        }
        m = o->unk1120;
        if (m == 3) {
            func_09BA7D08_game_task(o, 0);
        } else if ((u32)(m - 1) < 2) {
            func_09BA7D08_game_task(o, 1);
        }
        break;
    case 9:
        if (func_09BB4BC0_game_task(o) == 0 && func_09AA5EB0_game_task(o) != 0 &&
            o->unk324[0] != 0x3F3) {
            func_09A67778_game_task(o, 0, 7, 4);
        }
        break;
    case 4:
        if ((o->unk484 & 0x4000) != 0 && o->unk55A >= 0x4B) {
            o->vfunc_6C(0, 0x1C, 4);
        }
        func_09BA8DD0_game_task(o);
        break;
    case 0:
    case 7:
        if ((o->unk484 & 0x4000) != 0 && o->unk55A >= 0x4B) {
            o->vfunc_6C(0, 0x1C, 4);
        }
        break;
    }
}

}
