/* unit_09A6F598: 0x09A6F598-0x09A6F6B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F598_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern "C" {
extern u8 D_089786B4[];
extern u8 D_08960BA7[];

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D27F4(UnkObj_A *);
s32 func_09A6F598_game_task(Unk09A652A0 *p, s32 idx);
}

s32 func_09A6F598_game_task(Unk09A652A0 *p, s32 idx)
{
    s32 n;

    if (((u8 *)p)[0x4E9] != 6) {
        return 2;
    }
    n = D_089786B4[(u8)idx * 2];
    if ((u8)func_088D6A1C(p, 0xD9) == 0) {
        n -= D_08960BA7[p->unk4E8.unk2 * 28];
        if ((u8)func_088D27F4(p) == 1) {
            n -= 1;
        }
        if ((u8)func_088D6A1C(p, 0x36) == 1) {
            n -= 4;
        } else if ((u8)func_088D6A1C(p, 0x35) == 1) {
            n -= 2;
        }
    } else {
        n -= 1;
    }
    if (n <= 0) {
        n = 0;
    }
    if (n < 9) {
        return 0;
    }
    if (n < 11) {
        return 1;
    }
    return 2;
}
