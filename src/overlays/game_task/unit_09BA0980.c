/* unit_09BA0980: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0980_game_task.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;

extern char D_089BDAF4;
extern void *func_09C56E20(Unk09D19760_19030_0 *, s16);
extern void func_09C56ED0(s32);

char **func_09BA0980_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BDAF4;
        func_09C56E20((Unk09D19760_19030_0 *)arg0, 0);
        if (arg1 > 0) {
            func_09C56ED0((s32) arg0);
        }
    }
    return arg0;
}
