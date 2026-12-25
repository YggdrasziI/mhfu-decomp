/* unit_09B62A10: 0x09B62A10-0x09B62A80, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B62A10_game_task.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char func_09B62978_game_task;
extern int func_0890BE54(UnkObj_A_80 *, char *, s32, s32);
extern void func_0890BFA4(void *p);

char *func_09B62A10_game_task(Unk09C18FD0 *arg0, s16 arg1) {
    if (arg0 != 0) {
        func_0890BE54((UnkObj_A_80 *)(&arg0->unk50A0), &func_09B62978_game_task, 0x40, 0x60);
        if (arg0 != 0) {
            D_09C18FD0_game_task = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((char *)arg0);
        }
    }
    return (char *)arg0;
}
