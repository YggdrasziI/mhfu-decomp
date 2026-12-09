/* unit_09B11E90: 0x09B11E90-0x09B11F80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11E90_game_task.
 */

/* func_09B11E90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Pt {
    f32 x;
    f32 y;
} Pt;

extern Pt *D_09BDBA38_game_task[];

s32 func_09B11E90_game_task(char *self, char *arg) {
    Pt *p;
    f32 v;
    f32 x;
    s32 i;
    s32 ret = 0;

    p = D_09BDBA38_game_task[*(u8 *)(arg + 0x43)];
    if (p == 0) {
        return ret;
    }
    v = *(s16 *)(arg + 0x44);
    if (v == 0.0f || v == 1.0f) {
        *(f32 *)(self + 0x248) = p[0].y;
    } else {
        i = 1;
        do {
            x = p[i].x;
            if (v > x && x != 0.0f) {
                i++;
            } else {
                if (x == 0.0f) {
                    ret = 4;
                    break;
                }
                *(f32 *)(self + 0x248) = (p[i].y - p[i - 1].y) / ((x - p[i - 1].x) / *(f32 *)(self + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
    return ret;
}
