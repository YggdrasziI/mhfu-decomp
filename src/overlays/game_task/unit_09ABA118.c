/* unit_09ABA118: 0x09ABA118-0x09ABA240, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA118_game_task.
 */
#include "unk_objects.h"

/* func_09ABA118_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *, u8 *);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *, u8 *, s32);

u8 *func_09ABA118_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 i;
    s32 n;

    switch (*p) {
    case 0:
        p++;
        i = 0;
        n = 0;
        for (; i < 4; i++) {
            if (((u8 *)self)[0x6D8] & (1 << i)) {
                n++;
            }
        }
        if (n == 0) {
            while (1) {
                if (p[0] == 1 && p[1] == 1) {
                    break;
                }
                if (p[0] == 1 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 1, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 1 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p + 1, 1);
        break;
    case 2:
        p++;
        break;
    }
    return p;
}
