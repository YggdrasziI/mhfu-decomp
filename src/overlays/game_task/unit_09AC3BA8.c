/* unit_09AC3BA8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3BA8_game_task.
 */
#include "unk_objects.h"
#include "unk_stage.h"

/* func_09AC3BA8_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object: case 0 skips the
 * block when the current entry of D_09CE4808 is set; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

#pragma opt_rebuildconditionals off
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

u8 *func_09AC3BA8_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        if (cur_flag(D_09A4F060)) {
            for (;;) {
                if (p[0] == 0x77 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x77 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x77, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x77 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x77);
        break;
    case 2:
        break;
    }
    return p;
}
