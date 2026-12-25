/* unit_09ABB7B8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABB7B8_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

/* func_09ABB7B8_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09ABB7B8_game_task(Unk09AC46B0 *self, u8 *p) {
    Unk088CE05C *obj;

    switch (*p++) {
    case 0:
        if (self->unk511 != 0xFF) {
            obj = func_088DCEBC(D_09A4F0C4, self->unk511);
            if (obj != 0 && self->unk29A == obj->unk29A
                && (s32)((obj->unk4 & 1) != 0) != 0) {
                break;
            }
        }
        for (;;) {
            if (p[0] == 0x54 && p[1] == 1) {
                break;
            }
            if (p[0] == 0x54 && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x54, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x54 && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x54);
        break;
    case 2:
        break;
    }
    return p;
}
