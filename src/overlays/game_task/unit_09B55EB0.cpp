/* unit_09B55EB0: 0x09B55EB0-0x09B56010, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B55EB0_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B55EB0_game_task (game_task.ovl, ULES01213): when the state at
 * 0x1D5 is 0, checks the object against D_08A62C7C (sets 0x1D4 to 2 when
 * that fails), otherwise picks the arguments of func_09AC8EE0_game_task and
 * virtual slot 0x88 from the kind at 0x1E8 and the value at 0x4AE.
 * VObj is a placeholder class. Owns jtbl_09C0F818_game_task (6 words).
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09B55EB0_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            if (p->unk1E8 == 0x4F) {
                func_09AC8EE0_game_task(p, 1, 0, 0);
                p->vfunc_88(0, 1, 0);
            } else {
                switch (p->unk4AE) {
                case 0:
                case 1:
                case 4:
                case 5:
                    func_09AC8EE0_game_task(p, 0xF, 0, 0);
                    p->vfunc_88(0, 8, 0);
                    break;
                case 2:
                case 3:
                    func_09AC8EE0_game_task(p, 1, 0, 0);
                    p->vfunc_88(0, 1, 0);
                    break;
                default:
                    p->vfunc_88(1, 8, 0);
                    break;
                }
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}

}
