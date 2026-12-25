/* unit_09B51FF0: 0x09B51FF0-0x09B52150, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B51FF0_game_task, and its jump
 * table jtbl_09C0F678_game_task (0x09C0F678, 6 words).
 */

/* func_09B51FF0_game_task (game_task.ovl, ULES01213): calls
 * func_09B51D70_game_task(p); when 0x1E8 is 0x4F, picks the
 * func_09AC8EE0_game_task index and the virtual slot 0x88 arguments from
 * 0x492; otherwise switches on 0x4AE (0, 1, 4, 5: index 15; 2, 3: index 1;
 * other values: only the virtual call). VObj is a placeholder class.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern "C" {
void func_09B51D70_game_task(Unk09AC46B0 *o);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
}

void Unk089BCE3C::func_09B51FF0_game_task() {
    func_09B51D70_game_task(this);
    if (this->unk1E8 == 0x4F) {
        if (this->unk492 == 0) {
            func_09AC8EE0_game_task(this, 1, 0, 0);
            this->vfunc_88(0, 1, 0);
        } else {
            func_09AC8EE0_game_task(this, 15, 0, 0);
            this->vfunc_88(0, 8, 0);
        }
    } else {
    switch (this->unk4AE) {
    case 0:
    case 1:
    case 4:
    case 5:
        func_09AC8EE0_game_task(this, 15, 0, 0);
        this->vfunc_88(0, 8, 0);
        break;
    case 2:
    case 3:
        func_09AC8EE0_game_task(this, 1, 0, 0);
        this->vfunc_88(0, 1, 0);
        break;
    default:
        this->vfunc_88(1, 8, 0);
        break;
    }
    }
}
