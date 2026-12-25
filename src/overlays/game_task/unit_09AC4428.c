/* unit_09AC4428: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC4428_game_task.
 */
#include "unk_objects.h"

/* func_09AC4428_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_09AC45B0_game_task(Unk09AC46B0 *self, u16 id);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09AC4428_game_task(Unk09AC46B0 *self, u8 *p) {
    u16 id;

    switch (*p++) {
    case 0:
        id = (u16)(p[0] << 8) | p[1];
        p += 2;
        if ((u8)func_09AC45B0_game_task(self, id) == 0xFF) {
            for (;;) {
                if (p[0] == 0x87 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x87 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x87, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x87 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x87);
        break;
    case 2:
        break;
    }
    return p;
}
