/* unit_09AB4B18: 0x09AB4B18-0x09AB4B68, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4B18_game_task.
 */
#include "unk_monsters.h"

/* func_09AB4B18_game_task: destructor shape (clear D_09C121B0_game_task, then
 * free this when the flags are positive). */
typedef signed short s16;

extern void func_0890BFA4(void *p);
extern Unk09C121B0 *D_09C121B0_game_task;

void *func_09AB4B18_game_task(Unk09C121B0 *self, s16 flags) {
    if (self != 0) {
        if (self != 0) {
            D_09C121B0_game_task = 0;
        }
        if (flags > 0) {
            func_0890BFA4((void *)self);
        }
    }
    return (void *)self;
}
