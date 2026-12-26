/* unit_09BAE130: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE130_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;

extern "C" {

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

s32 func_09BAE130_game_task(Unk09A652A0 *p) {
    if (p->unk33D != 0) {
        if (p->unk414 == 0) {
            p->unk414 = 1;
            switch (p->unk397) {
            case 0:
                break;
            case 1:
                p->unk33C = 0;
                p->unk396 = 0;
                p->vfunc_6C(1, 3, 0);
                return 1;
            case 2:
            case 3:
                func_088D5C74(p, p->unk324[0], 0, (s16)(s32)(p->unk80.unk10[0].unk0 - 2.0f));
                p->unk46A = 2;
                break;
            }
        }
    }
    return 0;
}

}
