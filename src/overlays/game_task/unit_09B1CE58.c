/* unit_09B1CE58: 0x09B1CE58-0x09B1CE88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CE58_game_task.
 */
#include "unk_objects.h"

/* func_09B1CE58_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B1CE50_game_task(Unk09AC46B0 *self);

void func_09B1CE58_game_task(Unk09AC46B0 *self) {
    /* One-case switch: an if gives bnezl. */
    switch (self->unk299) {
    case 0:
        func_09B1CE50_game_task(self);
        break;
    }
}
