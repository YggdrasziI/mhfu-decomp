/* unit_09B52190: 0x09B52190-0x09B521F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52190_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09B52190_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09B52190_game_task(Unk09AC46B0 *self) {
    Unk088CE05C *r = func_088DCEBC(D_09A4F0C4, self->unk542);

    if (self->unk414 > 15) {
        if (r == 0) {
            self->unk414 = 15;
        } else if (self->unk29A != r->unk29A) {
            self->unk414 = 15;
        }
    }
}
