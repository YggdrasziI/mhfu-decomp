/* unit_09AD2CF0: 0x09AD2CF0-0x09AD2DC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2CF0_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08865C88(UnkObj_A *, s32);
u8 func_09AD2CF0_game_task(UnkObj_A *a0, s32 a1);
}

u8 func_09AD2CF0_game_task(UnkObj_A *a0, s32 a1) {
    u8 r;
    Unk088CE05C *p;

    r = 0;
    p = func_088DCEBC(D_09A4F0C4, (u8)a1);
    switch (p->unk280) {
    case 1:
        if (func_08865C88(p, 0x201020B) != 0) {
            r = 1;
        }
        break;
    case 0:
    case 2:
    case 3:
        r = 2;
        if (func_08865C88(p, 0x2000200) != 0) {
            r = 4;
        } else if (func_08865C88(p, 0x1000B) != 0) {
            r = 3;
        }
        break;
    }
    return r;
}
