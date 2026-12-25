/* unit_09A90E80: 0x09A90E80-0x09A90F68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90E80_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;


extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09A677F8_game_task(Unk09A652A0 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_09A8B478_game_task(Unk09A652A0 *arg0);

void func_09A90E80_game_task(Unk09A652A0 *arg0)
{
    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 0 ||
        arg0->unk1D6 == 0 ||
        (u8)(arg0->unk440 >= 50) == 1 ||
        ((s32)((arg0->unk410 & 8) != 0) == 1 &&
         (arg0->unk1E8 == 3 || arg0->unk1E8 == 9))) {
        func_09A677F8_game_task(arg0, 0, 4, 0);
        arg0->unk35E = 6;
    } else {
        if (arg0->unk49E >= 40) {
            func_09A8B478_game_task((Unk09A652A0 *)arg0);
        }
        arg0->vfunc_6C(0, 0x1C, 4);
    }
}

}
