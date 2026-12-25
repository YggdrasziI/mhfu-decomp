/* unit_09B570A0: 0x09B570A0-0x09B570E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B570A0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B570A0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09C57BA0(char *, s32);
extern void func_09C64BD0(Unk09AC46B0 *, s32);
}

void Unk089BCE3C::func_09B570A0_game_task() {
    func_09C57BA0((char *)this, 0);
    if (this->unk1E8 == 0x4F) {
        func_09C64BD0(this, 4);
    }
}
