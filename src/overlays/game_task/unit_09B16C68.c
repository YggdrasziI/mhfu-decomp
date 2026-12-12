/* unit_09B16C68: 0x09B16C68-0x09B16D80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16C68_game_task.
 */

/* func_09B16C68_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 *D_09BE0458_game_task[];

s32 func_09B16C68_game_task(char *self) {
    f32 *tbl;
    char *q;
    f32 v;
    f32 x;
    f32 cur;
    s32 i;
    s32 ret;

    q = self + 0x790;
    tbl = D_09BE0458_game_task[*(u8 *)(self + 0x7EB)];
    ret = 0;
    if (tbl == 0) {
        return 0;
    }
    v = (f32)*(s16 *)(q + 0x56);
    if (v == 0.0f || v == 1.0f) {
        *(f32 *)(self + 0x244) = tbl[1];
        goto end;
    }
    i = 1;
    do {
        x = tbl[i * 2];
        if (v > x && x != 0.0f) {
            i++;
        } else {
            if (x == 0.0f) {
                cur = *(f32 *)(self + 0x244);
                ret = 2;
                if (cur > -50.0f) {
                    *(f32 *)(self + 0x244) = cur - 1.0f;
                }
                goto end;
            }
            *(f32 *)(self + 0x244) = (tbl[i * 2 + 1] - tbl[i * 2 - 1]) /
                                     ((x - tbl[i * 2 - 2]) / *(f32 *)(self + 0x94));
            i = 0;
        }
    } while (i != 0);
end:
    return ret;
}
