/* unit_09A81AB0: 0x09A81AB0-0x09A81B28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A81AB0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);

void func_09A81AB0_game_task(Unk09A652A0 *p) {
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x462, 4, 0);
        p->unk120C = 1;
        return;
    case 1:
        break;
    }
    if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
        func_09A77750_game_task((Unk09A652A0 *)(char *)p, 0x11);
    }
}
