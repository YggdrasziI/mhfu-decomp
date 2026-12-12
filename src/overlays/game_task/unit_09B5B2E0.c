/* unit_09B5B2E0: 0x09B5B2E0-0x09B5B3D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B2E0_game_task.
 */

/* func_09B5B2E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 *D_09BF6858_game_task[];

s32 func_09B5B2E0_game_task(char *self) {
    f32 *tbl;
    char *sub;
    f32 x;
    f32 a;
    f32 *e;
    s32 i;
    s32 ret;

    sub = self + 0x790;
    tbl = D_09BF6858_game_task[*(u8 *)(self + 0x7C3)];
    ret = 0;
    if (tbl == 0) {
        return ret;
    }
    x = *(s16 *)(sub + 0x34);
    if (x == 0.0f || x == 1.0f) {
        *(f32 *)(self + 0x248) = tbl[1];
    } else {
        i = 1;
        do {
            e = &tbl[i * 2];
            a = e[0];
            if (x > a && a != 0.0f) {
                i++;
            } else {
                if (a == 0.0f) {
                    ret = 4;
                    break;
                }
                *(f32 *)(self + 0x248) = (e[1] - e[-1]) / ((a - e[-2]) / *(f32 *)(self + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
    return ret;
}
