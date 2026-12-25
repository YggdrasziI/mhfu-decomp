/* unit_09A7E8F0: 0x09A7E8F0-0x09A7E9A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E8F0_game_task.
 */
#include "unk_objects.h"

extern "C" {

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_09A75930_game_task(Unk089BB330 *p, s32 id, s32 a2, s32 a3);
extern u8 func_09A85200_game_task(Unk09A652A0 *p, char *pos, s32 r, u8 f);

void func_09A7E8F0_game_task(Unk089BB330 *p, char *a1) {
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x3F4, 8, 0);
        func_09A85200_game_task(p, a1 + 0x200, (s32)(1024.0f * p->unk11D0), 0);
        p->unk120C = 1;
        break;
    case 1:
    default:
        func_09A85200_game_task(p, a1 + 0x200, (s32)(1024.0f * p->unk11D0), 0);
        break;
    }
}

}
