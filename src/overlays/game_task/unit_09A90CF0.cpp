/* unit_09A90CF0: 0x09A90CF0-0x09A90D98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90CF0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
extern "C" {
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern void func_09A8B478_game_task(Unk09A652A0 *);
void func_09A90CF0_game_task(Unk09A652A0 *arg0);
}

void func_09A90CF0_game_task(Unk09A652A0 *arg0)
{
    if (func_09AA5EB0_game_task(arg0) != 0) {
        func_09A8B478_game_task((Unk09A652A0 *)arg0);
    }
    if ((s32)((arg0->unk410 & 8) != 0) == 1) {
        if (arg0->unk1E8 == 3) {
            return;
        }
        if (arg0->unk1E8 == 9) {
            return;
        }
        arg0->vfunc_6C(0, 0x25, 4);
    } else {
        arg0->vfunc_6C(0, 0x25, 4);
    }
}
