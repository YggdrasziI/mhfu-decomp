/* unit_09ABD6C0: 0x09ABD6C0-0x09ABD718, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD6C0_game_task.
 */
#include "unk_objects.h"

/* func_09ABD6C0_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;

u8 *func_09ABD6C0_game_task(Unk09AC46B0 *self, u8 *p) {
    if (*(s8 *)&self->unk53A != -1) {
        return p + 4;
    }
    self->unk538 = p[0];
    *(u8 *)&self->unk53A = p[1];
    self->unk539 = p[2];
    self->unk53C = p[3];
    *(u8 *)((char *)self + 0x53B) = 0;
    if (*(s8 *)&self->unk53A == 0) {
        *(s8 *)&self->unk53A = -1;
    }
    return p + 4;
}
