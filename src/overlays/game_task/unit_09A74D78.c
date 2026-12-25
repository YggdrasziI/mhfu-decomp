/* unit_09A74D78: 0x09A74D78-0x09A74DE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74D78_game_task.
 */
#include "unk_pad.h"

typedef int s32;

extern Unk08A62C58 *D_08A62C58;

extern void func_08860CB0(char *, Unk08A62C58 *, char *, s32);

void func_09A74D78_game_task(char *arg0) {
    char buf[4];
    s32 i;
    s32 j;

    i = 0;
    do {
        j = 0;
        do {
            func_08860CB0(buf, D_08A62C58, arg0, j);
            j++;
        } while (j < 3);
        i++;
    } while (i < 0x10);
}
