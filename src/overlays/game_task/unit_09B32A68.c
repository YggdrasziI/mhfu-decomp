/* unit_09B32A68: 0x09B32A68-0x09B32B50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32A68_game_task.
 */

/* func_09B32A68_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 a;
    f32 b;
} Pair;

extern Pair *D_09BF45E0_game_task[];

u8 func_09B32A68_game_task(char *self) {
    char *s = self + 0x790;
    Pair *tbl = D_09BF45E0_game_task[*(u8 *)(self + 0x7DB)];
    u8 r = 0;
    f32 v;
    s32 i;

    if (tbl == 0) {
        return r;
    }
    v = *(s16 *)(s + 0x46);
    if (v != 0.0f && v != 1.0f) {
        i = 1;
        do {
            Pair *e = &tbl[i];
            if (v > e->a && e->a != 0.0f) {
                i++;
            } else {
                if (e->a == 0.0f) {
                    r = 4;
                    break;
                }
                *(f32 *)(self + 0x248) = (e->b - e[-1].b) / ((e->a - e[-1].a) / *(f32 *)(self + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
    return r;
}
