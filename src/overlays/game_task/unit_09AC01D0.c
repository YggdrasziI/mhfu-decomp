/* unit_09AC01D0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC01D0_game_task.
 */
#include "unk_objects.h"

/* func_09AC01D0_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09AC01D0_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        if ((s32)((self->unk638 & 0x20) != 0) == 1) {
            break;
        }
        for (;;) {
            if (p[0] == 0x35 && p[1] == 1) {
                break;
            }
            if (p[0] == 0x35 && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x35, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x35 && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x35);
        break;
    case 2:
        break;
    }
    return p;
}
