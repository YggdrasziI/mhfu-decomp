/* unit_09AE91D8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE91D8_game_task.
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern f32 *D_09BD5EE0_game_task[];

s32 func_09AE91D8_game_task(u8 *p) {
    f32 *tbl;
    u8 *q;
    s32 ret;
    s32 i;
    f32 x;
    f32 *e;
    f32 v;

    q = p + 0x790;
    tbl = D_09BD5EE0_game_task[p[0x7DB]];
    ret = 0;
    if (tbl == 0) {
        return ret;
    }
    if (*(s8 *)(p + 0xBE) != 0) {
        x = 0.0f;
    } else {
        x = *(s16 *)(q + 0x4C);
    }
    if (x == 0.0f) {
        goto end;
    }
    if (x == 1.0f) {
        goto end;
    }
    i = 1;
    do {
        e = tbl + i * 2;
        v = e[0];
        if (x > v && v != 0.0f) {
            i++;
        } else {
            if (v == 0.0f) {
                ret = 4;
                goto end;
            }
            i = 0;
            *(f32 *)(p + 0x248) = (e[1] - e[-1]) / ((v - e[-2]) / *(f32 *)(p + 0x94));
        }
    } while (i != 0);
end:
    return ret;
}
