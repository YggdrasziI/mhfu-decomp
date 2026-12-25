/* unit_09A702F0: 0x09A702F0-0x09A703A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A702F0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern s32 func_09A8B888_game_task(UnkObj_A *);
void func_09A702F0_game_task(Unk09A652A0 *p);
}

void func_09A702F0_game_task(Unk09A652A0 *p)
{
    if (p->unk484 & 0x200) {
        p->unk11B0 = 0;
        p->unk111C &= ~0x2000;
    } else if (*(u32 *)&p->unk480 & 0x200) {
        if ((s32)((p->unk410 & 8) != 0) == 1 && (u8)func_09A8B888_game_task(p) == 0) {
            if (++p->unk11B0 >= 10) {
                p->unk11B0 = 10;
                p->unk111C &= ~0x2000;
            }
        } else {
            p->unk11B0 = 0;
        }
    }
}
