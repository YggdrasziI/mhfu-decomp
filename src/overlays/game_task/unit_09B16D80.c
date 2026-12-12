/* unit_09B16D80: 0x09B16D80-0x09B16E8C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16D80_game_task.
 */

/* func_09B16D80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern f32 *D_09BE04E0_game_task[];

s32 func_09B16D80_game_task(char *self) {
    f32 *t;
    char *sub;
    s32 r;
    s32 i;
    f32 *e;
    f32 f;
    f32 x;

    sub = self + 0x790;
    t = D_09BE04E0_game_task[*(u8 *)(self + 0x7EB)];
    r = 0;

    if (t == 0) {
        return r;
    }
    f = *(s16 *)(sub + 0x56);
    if (f == 0.0f || f == 1.0f) {
        *(f32 *)(self + 0x248) = t[1];
    } else {
        i = 1;
        do {
            e = t + i * 2;
            x = e[0];
            if (f > x && x != 0.0f) {
                i++;
            } else {
                if (x == 0.0f) {
                    r = 4;
                    break;
                }
                *(f32 *)(self + 0x248) = (e[1] - e[-1]) / ((x - e[-2]) / *(f32 *)(self + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
    if (*(u32 *)(self + 0x278) & 0xF000000F) {
        *(s32 *)(self + 0x248) = 0;
    }
    return r;
}
