/* unit_09AB7420: 0x09AB7420-0x09AB751C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7420_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *, u8 *);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *, u8 *, s32);

u8 *func_09AB7420_game_task(Unk09AC46B0 *arg0, u8 *arg1) {
    switch (*arg1++) {
    case 0:
        if (arg0->unk4C4 == 0) {
        loop:
            if (arg1[0] == 0x39 && arg1[1] == 1) goto found;
            if (arg1[0] == 0x39 && arg1[1] == 2) goto found;
            arg1 = func_09AB7628_game_task(arg0, arg1, 0x39, 2);
            goto loop;
        found:
            arg1 = func_09AB7758_game_task(arg0, arg1);
            if (arg1[0] == 0x39 && arg1[1] == 2) {
                arg1 = func_09AB7758_game_task(arg0, arg1);
            }
        }
        break;
    case 1:
        arg1 = func_09AB8938_game_task(arg0, arg1, 0x39);
        break;
    case 2:
        break;
    }
    return arg1;
}
