/* unit_09AC2740: 0x09AC2740-0x09AC2858, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2740_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AC2740_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *, u8 *);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *, u8 *, s32);

u8 *func_09AC2740_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        if ((s32)((D_089CC438->unk6AF14 & 2) != 0) != 1) {
            while (1) {
                if (p[0] == 0x60 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x60 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x60, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x60 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x60);
        break;
    case 2:
        break;
    }
    return p;
}
