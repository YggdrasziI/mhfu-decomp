/* unit_09AC02D8: 0x09AC02D8-0x09AC03F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC02D8_game_task.
 */
#include "unk_objects.h"

/* func_09AC02D8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern s32 func_09AC03F0_game_task(Unk09AC46B0 *self);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09AC02D8_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        if (func_09AC03F0_game_task(self) != 0) {
            break;
        }
        while (1) {
            if (p[0] == 0x38 && p[1] == 1) {
                break;
            }
            if (p[0] == 0x38 && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x38, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x38 && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x38);
        break;
    case 2:
        break;
    }
    return p;
}
