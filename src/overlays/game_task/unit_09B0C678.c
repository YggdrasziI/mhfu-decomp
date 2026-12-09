/* unit_09B0C678: 0x09B0C678-0x09B0C78C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C678_game_task.
 */

/* func_09B0C678_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 *D_09BDA9F8_game_task[];
s32 func_09B0C678_game_task(char *self, char *arg1) {
    f32 *tbl;
    f32 *p;
    f32 t;
    f32 cur;
    s32 i;
    s32 ret;

    ret = 0;
    tbl = D_09BDA9F8_game_task[*(u8 *)(arg1 + 0x6B)];
    if (tbl == 0) {
        return ret;
    }
    t = *(s16 *)(arg1 + 0x6C);
    if (t == 0.0f || t == 1.0f) {
        *(f32 *)(self + 0x244) = tbl[1];
    } else {
        i = 1;
        do {
            p = &tbl[i * 2];
            cur = p[0];
            if (t > cur && cur != 0.0f) {
                i++;
            } else {
                if (cur == 0.0f) {
                    ret = 2;
                    if (*(f32 *)(self + 0x244) > -50.0f) {
                        *(f32 *)(self + 0x244) -= 1.0f;
                    }
                    break;
                }
                *(f32 *)(self + 0x244) = (p[1] - p[-1]) / ((cur - p[-2]) / *(f32 *)(self + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
    return ret;
}
