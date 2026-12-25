/* unit_09C28B98: 0x09C28B98-0x09C28BE8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C28B98_game_sub.
 */
#include "unk_village.h"

/* func_09C28B98_game_sub: destructor shape (clear D_09CFBBF0_game_sub, then
 * free this when the flags are positive). */
typedef signed short s16;

extern void func_0890BFA4(void *p);
extern Unk09CFBBF0 *D_09CFBBF0_game_sub;

void *func_09C28B98_game_sub(void *self, s16 flags) {
    if (self != 0) {
        if (self != 0) {
            D_09CFBBF0_game_sub = 0;
        }
        if (flags > 0) {
            func_0890BFA4(self);
        }
    }
    return self;
}
