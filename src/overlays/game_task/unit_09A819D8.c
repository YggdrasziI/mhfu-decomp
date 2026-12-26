/* unit_09A819D8: 0x09A819D8-0x09A81AB0, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A819D8_game_task.
 */
#include "unk_objects.h"

/* func_09A819D8_game_task: three-step state machine on the byte at +0x120C. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern void func_09A75930_game_task(Unk089BB330 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk089BB330 *p, u8 a);

void func_09A819D8_game_task(Unk089BB330 *p)
{
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x424, 4, 0);
        *(s32 *)&p->unk240.x = 0;
        *(s32 *)&p->unk240.y = 0;
        *(s32 *)&p->unk240.z = 0;
        *(s32 *)&p->unk250.x = 0;
        *(s32 *)&p->unk250.z = 0;
        p->unk35E = 30000;
        p->unk280 = 3;
        p->unk120C = 1;
        return;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) return;
        func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x428, 4, 0);
        p->unk120C = 2;
        return;
    case 2:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk35E = 0;
            func_09A77750_game_task((Unk089BB330 *)(char *)p, 0x11);
        }
        return;
    }
}
