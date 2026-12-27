/* unit_09C1AC68: 0x09C1AC68-0x09C1ACB8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AC68_game_sub.
 */
#include "unk_village.h"

/* func_09C1AC68_game_sub: destructor shape (clear D_09CFB798_game_sub, then
 * free this when the flags are positive). */
typedef signed short s16;

extern void func_0890BFA4(void *p);
extern Unk09CFB798 *D_09CFB798_game_sub;

void *func_09C1AC68_game_sub(void *self, s16 flags) {
    if (self != 0) {
        if (self != 0) {
            D_09CFB798_game_sub = 0;
        }
        if (flags > 0) {
            func_0890BFA4(self);
        }
    }
    return self;
}
