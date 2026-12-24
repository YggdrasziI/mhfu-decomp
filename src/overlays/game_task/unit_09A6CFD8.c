/* unit_09A6CFD8: 0x09A6CFD8-0x09A6D0F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CFD8_game_task.
 */
#include "unk_objects.h"

typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09A703A8_game_task(char *);
extern void func_09A703C8_game_task(char *);

void func_09A6CFD8_game_task(char *p, s16 a, s16 b)
{
    if (func_088D6A1C((UnkObj_A *)p, 0xB) == 1 || func_088D6A1C((UnkObj_A *)p, 0xD0) == 1 || func_088D6A1C((UnkObj_A *)p, 0xD6) == 1) {
        func_09A703A8_game_task(p);
        return;
    }
    if ((s32)((*(u32 *)(p + 0x111C) & 0x8000) != 0) == 1) {
        *(s16 *)(p + 0x388) += (s16)(a + b);
        *(s16 *)(p + 0x11B6) = 0x14;
    } else if (b > 0) {
        *(s16 *)(p + 0x388) += b;
        *(u32 *)(p + 0x111C) |= 0x8000;
        *(s16 *)(p + 0x11B6) = 0x14;
    } else {
        *(s16 *)(p + 0x388) += a;
    }
    *(s16 *)(p + 0x452) = 0x1E;
    func_09A703C8_game_task(p);
}
