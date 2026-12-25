/* unit_09ABB448: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABB448_game_task.
 */
#include "unk_objects.h"

/* func_09ABB448_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

#pragma optimize_for_size off
u8 *func_09ABB448_game_task(Unk09AC46B0 *self, u8 *p) {
    char *o;
    u8 flag;

    switch (*p++) {
    case 0:
        o = ((char *)self->unk5C4);
        if (o == 0) {
            flag = 1;
        } else if (self->unk29A != *(u16 *)(o + 0x29A)) {
            flag = 1;
        } else {
            break;
        }
        while (flag) {
            if (p[0] == 0x44 && p[1] == 1) {
                break;
            }
            if (p[0] == 0x44 && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x44, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x44 && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x44);
        break;
    case 2:
        break;
    }
    return p;
}
