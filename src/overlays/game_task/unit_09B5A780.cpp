/* unit_09B5A780: 0x09B5A780-0x09B5A808, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A780_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B5A780_game_task (game_task.ovl, ULES01213): unless the flag at
 * 0x1D5 is set, asks func_0886A58C about the object; on success calls
 * func_09AC8EE0_game_task(p, 1, 0, 0) and virtual slot 0x88 (7, 0, 0),
 * otherwise sets the byte at 0x1D4 to 2. VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef int s32;

extern Unk08A62C7C *D_08A62C7C;
extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

extern "C" void func_09B5A780_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            func_09AC8EE0_game_task(p, 1, 0, 0);
            p->vfunc_88(7, 0, 0);
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}
