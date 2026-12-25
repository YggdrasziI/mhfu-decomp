/* unit_09B4DE60: 0x09B4DE60-0x09B4DF10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4DE60_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern "C" {
extern s32 func_09ACB940_game_task(Unk09AC46B0 *, s32, s32, s32);
}

void Unk089BCD40::func_09B4DE60_game_task() {
    Unk089BCD40_790 *s = &this->unk790;

    switch (this->unk790.unk3A) {
    case 1:
        if (s->unk38 == 0) {
            func_09ACB940_game_task(this, 0, 2, 6);
        }
        s->unk38++;
        if (s->unk38 >= 10) {
            s->unk38 = 0;
        }
        break;
    case 2:
        if (s->unk38 == 0) {
            func_09ACB940_game_task(this, 1, 2, 6);
        }
        s->unk38++;
        if (s->unk38 >= 11) {
            s->unk38 = 0;
        }
        break;
    default:
        s->unk38 = 0;
        break;
    }
}
