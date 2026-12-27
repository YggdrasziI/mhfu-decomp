/* unit_09A6E2F0: 0x09A6E2F0-0x09A6E5A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E2F0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern u8 func_088DA150(Unk089BB330 *, short);

void func_09A6E2F0_game_task(Unk089BB330 *p) {
    u32 f;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0) {
        f = 0;
        if ((u8)func_088DA150(p, 0) == 1) f |= 0x1;
        if ((u8)func_088DA150(p, 1) == 1) f |= 0x2;
        if ((u8)func_088DA150(p, 2) == 1) f |= 0x4;
        if ((u8)func_088DA150(p, 3) == 1) f |= 0x8;
        if ((u8)func_088DA150(p, 4) == 1) f |= 0x10;
        if ((u8)func_088DA150(p, 7) == 1) f |= 0x20;
        if ((u8)func_088DA150(p, 8) == 1) f |= 0x40;
        if ((u8)func_088DA150(p, 9) == 1) f |= 0x80;
        if ((u8)func_088DA150(p, 10) == 1) f |= 0x100;
        if ((u8)func_088DA150(p, 11) == 1) f |= 0x200;
        if ((u8)func_088DA150(p, 12) == 1) f |= 0x400;
        if ((u8)func_088DA150(p, 13) == 1) f |= 0x800;
        if ((u8)func_088DA150(p, 14) == 1) f |= 0x1000;
        if ((u8)func_088DA150(p, 15) == 1) f |= 0x2000;
        if ((u8)func_088DA150(p, 16) == 1) f |= 0x4000;
        if ((u8)func_088DA150(p, 17) == 1) f |= 0x8000;
        if ((u8)func_088DA150(p, 18) == 1) f |= 0x10000;
        if ((u8)func_088DA150(p, 19) == 1) f |= 0x20000;
        if ((u8)func_088DA150(p, 20) == 1) f |= 0x40000;
        p->unk6CC = f;
    }
}
