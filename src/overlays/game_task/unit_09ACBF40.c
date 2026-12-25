/* unit_09ACBF40: 0x09ACBF40-0x09ACC020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACBF40_game_task.
 */
#include "unk_objects.h"

/* func_09ACBF40_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_089ABD18[][2];
extern s32 D_089ABD1C[][2];

s32 func_09ACBF40_game_task(UnkObj_A *obj) {
    s32 idx = obj->unk1E8;
    s32 b = D_089ABD1C[idx][0];
    s32 r = 0;
    s32 v;
    u16 w;

    if (b != 0) {
        v = obj->unk274;
        if (v == 0) {
            r = 0;
        } else {
            w = v;
            if (w < 100) {
                if (w >= 50) {
                    r = b - (w - 50) * (b / 50);
                } else {
                    r = b;
                }
            } else if (w > 100) {
                if (w >= 200) {
                    r = D_089ABD18[idx][0];
                } else {
                    r = (w - 100) * (D_089ABD18[idx][0] / 100);
                }
            }
        }
    }
    return r;
}
