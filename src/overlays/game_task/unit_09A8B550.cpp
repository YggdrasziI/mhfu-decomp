/* unit_09A8B550: 0x09A8B550-0x09A8B618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B550_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;

extern "C" {

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

s32 func_09A8B550_game_task(Unk09A652A0 *arg0, unsigned short arg1) {
    if (arg0->unk33D != 0) {
        if (arg0->unk1D7 == 0) {
            arg0->unk1D7 = 1;
            switch (arg0->unk397) {
            case 0:
                break;
            case 1:
                arg0->unk33C = 0;
                arg0->unk396 = 0;
                arg0->vfunc_6C(1, arg1, 0);
                return 1;
            case 2:
            case 3:
                func_088D5C74(arg0, arg0->unk324[0], 0, (s16)(s32)(arg0->unk80.unk10[0].unk0 - 2.0f));
                arg0->unk46A = 2;
                break;
            }
        }
    }
    return 0;
}

}
