/* unit_09ABB328: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABB328_game_task.
 */
#include "unk_objects.h"

/* func_09ABB328_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);
extern u8 func_09AD8338_game_task(UnkObj_A *);
u8 *func_09ABB328_game_task(Unk09AC46B0 *self, u8 *p);
}

u8 *func_09ABB328_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        if (func_09AD8338_game_task(self) != 1) {
            for (;;) {
                if (p[0] == 0x43 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x43 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x43, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x43 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x43);
        break;
    case 2:
        break;
    }
    return p;
}
