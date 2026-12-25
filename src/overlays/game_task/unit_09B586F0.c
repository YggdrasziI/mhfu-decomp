/* unit_09B586F0: 0x09B586F0-0x09B58720, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B586F0_game_task.
 */
#include "unk_objects.h"

/* func_09B586F0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B586E8_game_task(Unk09AC46B0 *p);

void func_09B586F0_game_task(Unk09AC46B0 *p) {
    /* A one-case switch gives the beqz to the call and the b to the
     * epilogue; an if gives bnezl. */
    switch (p->unk299) {
    case 0:
        func_09B586E8_game_task(p);
        break;
    }
}
