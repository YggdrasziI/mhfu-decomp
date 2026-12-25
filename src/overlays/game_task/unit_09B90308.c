/* unit_09B90308: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90308_game_task.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;

extern char D_089BD7F8;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);
extern void *func_09B67110_game_task(Unk09C18FD0_502C *, s16);
extern void func_09B67160_game_task(s32);

Unk09C18FD0_502C *func_09B90308_game_task(Unk09C18FD0_502C *arg0, s16 arg1) {
    if (arg0 != 0) {
        arg0->unk0 = &D_089BD7F8;
        if (arg0->unk84 != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, arg0->unk84);
        }
        func_09B67110_game_task(arg0, 0);
        if (arg1 > 0) {
            func_09B67160_game_task((s32) arg0);
        }
    }
    return arg0;
}
