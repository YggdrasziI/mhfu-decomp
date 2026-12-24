/* unit_09A6AA48: 0x09A6AA48-0x09A6ACC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6AA48_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_088DACA4(char *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);

u8 func_09A6AA48_game_task(char *p) {
    u8 r = 0;

    if (D_089CC438->unk6ADE5 == 1) {
        r = 1;
    } else if ((s32)((*(s32 *)(p + 0x614) & 0x8000) != 0) == 0) {
        r = 1;
    }
    if ((u8)func_088DACA4(p) == 1) {
        r = 1;
    }
    if (*(u8 *)(p + 0x1E8) == 0) {
        if ((u8)func_08865CB8((UnkObj_A *)p, 1, 0x13) == 1 || (u8)func_08865CB8((UnkObj_A *)p, 1, 0x14) == 1
            || (u8)func_08865CB8((UnkObj_A *)p, 1, 0x15) == 1 || (u8)func_08865CB8((UnkObj_A *)p, 1, 0x16) == 1
            || (u8)func_08865CB8((UnkObj_A *)p, 1, 0x18) == 1 || (u8)func_08865CB8((UnkObj_A *)p, 1, 0x19) == 1) {
            r = 0;
        } else {
            r = 1;
        }
    }
    if (*(u8 *)(p + 0x1E8) == 10) {
        if ((u8)func_08865CB8((UnkObj_A *)p, 1, 0) == 1 || (u8)func_08865CB8((UnkObj_A *)p, 1, 1) == 1
            || (u8)func_08865CB8((UnkObj_A *)p, 1, 6) == 1 || (u8)func_08865CB8((UnkObj_A *)p, 1, 9) == 1
            || (u8)func_08865CB8((UnkObj_A *)p, 1, 0xB) == 1 || (u8)func_08865CB8((UnkObj_A *)p, 1, 0xE) == 1
            || (u8)func_08865CB8((UnkObj_A *)p, 1, 0xF) == 1 || (u8)func_08865CB8((UnkObj_A *)p, 1, 0x13) == 1
            || (u8)func_08865CB8((UnkObj_A *)p, 1, 0x14) == 1) {
            r = 0;
        } else {
            r = 1;
        }
    }
    if ((s32)((*(s32 *)(p + 0x614) & 0x40000) != 0) == 1) {
        r = 0;
    }
    return r;
}
