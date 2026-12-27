/* unit_09B0EC18: 0x09B0EC18-0x09B0ECE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EC18_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0EC18_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B0EC18_game_task(Unk089BB4A4 *o);
}

void func_09B0EC18_game_task(Unk089BB4A4 *o) {
    Unk088CE05C *e;
    s32 t;

    e = func_088DCEBC(D_09A4F0C4, o->unk790.unk24);
    if (e != 0 && e->unk298 != 4) {
        o->unk1D4 += 1;
        o->unk638 &= ~0x8000;
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        if (o->unk324[0] != 0x3EA) {
            func_09AC5228_game_task(o, 2, 0, 0);
        }
        o->unk414 = 0x5A;
        break;
    case 1:
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t <= 0) {
            o->unk4B5 = 1;
        }
        break;
    }
}
