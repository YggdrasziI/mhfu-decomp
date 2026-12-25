/* unit_09B02480: 0x09B02480-0x09B02500, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02480_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09B02480_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;

extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62C7C *D_08A62C7C;

extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

extern "C" void func_09B02480_game_task(Unk09AC46B0 *obj) {
    UnkObj_A *p = (UnkObj_A *)obj;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            obj->vfunc_88(0, 1, 4);
        } else {
            p->unk1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}
