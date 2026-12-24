/* unit_09A85848: 0x09A85848-0x09A85910, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85848_game_task.
 */
#include "unk_main.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09A85848_game_task(u8 *p) {
    s32 t;

    if (p[0x299] == 0x21) {
        p[0x13C8] = 1;
    } else if ((t = p[0x298]) == 2 || t == 3 || t == 4 || *(s16 *)(p + 0x468) > 0 ||
               ((t = p[0x280]) != 0 && t != 1)) {
        p[0x13C8] = 0;
    } else if (func_088900C4(D_08A631A0, 1) % 100 < *(s8 *)(p + 0x11D4)) {
        p[0x13C8] = 1;
    } else {
        p[0x13C8] = 0;
    }
}
