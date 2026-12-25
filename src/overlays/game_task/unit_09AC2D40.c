/* unit_09AC2D40: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2D40_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

/* func_09AC2D40_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09AC2D40_game_task(Unk09AC46B0 *self, u8 *p) {
    s8 i;
    u8 found;
    Unk088CE05C *obj;

    found = 1;
    switch (*p++) {
    case 0:
        i = 0;
        do {
            obj = func_088DCEBC(D_09A4F0C4, i);
            if (obj != 0 && obj->unk29C != 0) {
                found = 0;
            }
            i++;
        } while (i < 4);
        if (!found) {
            break;
        }
        if (found) {
            do {
                if (p[0] == 0x66 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x66 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x66, 2);
            } while (found);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x66 && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x66);
        break;
    case 2:
        break;
    }
    return p;
}
