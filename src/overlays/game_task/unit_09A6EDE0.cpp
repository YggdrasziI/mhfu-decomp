/* unit_09A6EDE0: 0x09A6EDE0-0x09A6EE30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6EDE0_game_task.
 */

/* func_09A6EDE0_game_task: returns -1 when func_09A6F168_game_task(a0, 1)
 * fails, else the s16 at 0x14 of the record returned by the virtual call at
 * slot 0x28 of D_09A4F060->unk0. C++ for the virtual call. */

#include "unk_stage.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern u8 func_09A6F168_game_task(UnkObj_A *, u8);

s32 func_09A6EDE0_game_task(UnkObj_A *a0) {
    if (func_09A6F168_game_task(a0, 1) == 0) {
        return -1;
    }
    return D_09A4F060->unk0->vfunc_28()->unk14[0];
}

}
