/* unit_09B32938: 0x09B32938-0x09B32A68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32938_game_task.
 */

/* func_09B32938_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v;
} Key;

extern Key *D_09BF4568_game_task[];

s32 func_09B32938_game_task(char *p) {
    Key *k;
    char *s;
    f32 t;
    f32 v;
    s32 i;
    s32 r;

    s = p + 0x790;
    k = D_09BF4568_game_task[*(u8 *)(p + 0x7DB)];
    r = 0;
    if (k == 0) {
        return r;
    }
    {
        t = (f32)*(s16 *)(s + 0x46);
        if (0.0f == t) {
            goto end;
        }
        if (1.0f == t) {
            goto end;
        }
        i = 1;
        do {
            v = k[i].t;
            if (t > v && v > 0.0f) {
                i++;
                continue;
            }
            if (0.0f == v) {
                r = 2;
                if (!(*(f32 *)(p + 0x244) > -50.0f)) {
                    goto end;
                }
                *(f32 *)(p + 0x244) -= 1.0f;
                goto end;
            } else if (v < 0.0f) {
                *(s16 *)(s + 0x46) = 0;
                *(f32 *)(p + 0x244) = 0.0f;
                r = 2;
                goto end;
            } else {
                *(f32 *)(p + 0x244) = (k[i].v - k[i - 1].v) / ((v - k[i - 1].t) / *(f32 *)(p + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
end:
    return r;
}
