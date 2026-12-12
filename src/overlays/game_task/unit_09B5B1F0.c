/* unit_09B5B1F0: 0x09B5B1F0-0x09B5B2E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B1F0_game_task.
 */

/* func_09B5B1F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 *D_09BF6738_game_task[];

s32 func_09B5B1F0_game_task(char *self) {
    f32 *tbl;
    char *sub;
    f32 t;
    f32 *e;
    s32 i;
    s32 ret;

    sub = self + 0x790;
    tbl = D_09BF6738_game_task[*(u8 *)(self + 0x7C3)];
    ret = 0;
    if (tbl == 0) {
        return ret;
    } else {
        t = *(s16 *)(sub + 0x34);
        if (t == 0.0f || t == 1.0f) {
            *(f32 *)(self + 0x244) = tbl[1];
        } else {
            i = 1;
            do {
                e = tbl + i * 2;
                if (t > e[0] && e[0] != 0.0f) {
                    i++;
                } else if (e[0] == 0.0f) {
                    ret = 2;
                    break;
                } else {
                    *(f32 *)(self + 0x244) =
                        (e[1] - e[-1]) / ((e[0] - e[-2]) / *(f32 *)(self + 0x94));
                    i = 0;
                }
            } while (i != 0);
        }
    }
    return ret;
}
