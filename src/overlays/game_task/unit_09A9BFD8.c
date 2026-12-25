/* unit_09A9BFD8: 0x09A9BFD8-0x09A9C060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9BFD8_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AA95D0_game_task(UnkObj_A *);

void func_09A9BFD8_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            func_09AA95D0_game_task(p);
        }
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 8, 0);
        }
        break;
    }
}
