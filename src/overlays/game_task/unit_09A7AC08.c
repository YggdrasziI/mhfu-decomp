/* unit_09A7AC08: 0x09A7AC08-0x09A7ACA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7AC08_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);

void func_09A7AC08_game_task(char *p) {
    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)p, 0x445, 4, 0);
        *(s16 *)(p + 0x35E) = 0x7530;
        *(s16 *)(p + 0x2BA) = 0x7530;
        *(u8 *)(p + 0x120C) = 1;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09A75930_game_task((Unk09A652A0 *)p, *(u16 *)(p + 0x324), 0, 0);
            *(u8 *)(p + 0x15F4) = 1;
        }
        break;
    default:
        func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        break;
    }
}
