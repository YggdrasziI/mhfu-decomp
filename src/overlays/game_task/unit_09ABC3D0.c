/* unit_09ABC3D0: 0x09ABC3D0-0x09ABC500, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABC3D0_game_task.
 */
#include "unk_objects.h"

/* func_09ABC3D0_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *, u8 *);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *, u8 *, s32);

u8 *func_09ABC3D0_game_task(Unk09AC46B0 *self, u8 *p) {
    char *q;
    u8 flag;

    switch (*p++) {
    case 0:
        q = ((char *)self->unk5C4);
        if (q == 0) {
            flag = 1;
        } else {
            if (*(u8 *)(q + 0x4B9) == 1) {
                if (*(u16 *)(q + 0x29A) == self->unk29A) {
                    break;
                }
            }
            flag = 1;
        }
        if (flag) {
            do {
                if (p[0] == 0x3C && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x3C && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x3C, 2);
            } while (flag);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x3C && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x3C);
        break;
    case 2:
        break;
    }
    return p;
}
