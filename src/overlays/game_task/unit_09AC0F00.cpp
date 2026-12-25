/* unit_09AC0F00: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC0F00_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AC0F00_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);
u8 *func_09AC0F00_game_task(Unk09AC46B0 *self, u8 *p);
}

u8 *func_09AC0F00_game_task(Unk09AC46B0 *self, u8 *p) {
    Unk088CE05C *obj;
    s32 a;
    s32 b;

    switch (*p++) {
    case 0:
        a = p[0];
        b = p[1];
        p += 2;
        obj = func_088DCEBC(D_09A4F0C4, self->unk511 & 0xF);
        if (obj != 0 && func_08865CB8(obj, a, b) == 0) {
            for (;;) {
                if (p[0] == 0x46 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x46 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x46, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x46 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x46);
        break;
    case 2:
        break;
    }
    return p;
}
