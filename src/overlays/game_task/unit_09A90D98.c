/* unit_09A90D98: 0x09A90D98-0x09A90E80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90D98_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_09A90C98_game_task(Unk09A652A0 *);
extern void func_09A90CF0_game_task(Unk09A652A0 *);

u8 func_09A90D98_game_task(Unk09A652A0 *p, u8 flag, f32 t)
{
    if ((u8)(p->unk440 >= 50) == 1) {
        return 0;
    }
    if (flag == 0) {
        if (func_08864408(&p->unk80, 0, t - 30.0f) != 0) {
            if (func_09A90C98_game_task(p) == 1) {
                flag = 1;
            }
        }
    }
    if (flag == 1) {
        if (func_08864408(&p->unk80, 0, t - 20.0f) != 0) {
            func_09A90CF0_game_task(p);
        }
    }
    return flag;
}
