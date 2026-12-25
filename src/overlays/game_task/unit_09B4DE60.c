/* unit_09B4DE60: 0x09B4DE60-0x09B4DF10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4DE60_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;

typedef struct Sub {
    char pad0[0x38];
    s16 h38; /* 0x38 */
} Sub;

extern s32 func_09ACB940_game_task(Unk09AC46B0 *, s32, s32, s32);

void func_09B4DE60_game_task(Unk09AC46B0 *p) {
    Sub *s = (Sub *)(p->unk790);

    switch (*(u8 *)((char *)p + 0x7CA)) {
    case 1:
        if (s->h38 == 0) {
            func_09ACB940_game_task(p, 0, 2, 6);
        }
        s->h38++;
        if (s->h38 >= 10) {
            s->h38 = 0;
        }
        break;
    case 2:
        if (s->h38 == 0) {
            func_09ACB940_game_task(p, 1, 2, 6);
        }
        s->h38++;
        if (s->h38 >= 11) {
            s->h38 = 0;
        }
        break;
    default:
        s->h38 = 0;
        break;
    }
}
