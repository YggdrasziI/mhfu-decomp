/* unit_09A96FB8: 0x09A96FB8-0x09A97138, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A96FB8_game_task.
 */
#include "unk_objects.h"

/* func_09A96FB8_game_task (game_task.ovl, ULES01213)
 *
 * Same shape as func_088D1398 (src/unit_088D1398.cpp): key-frame table read
 * at 10 - the s16 at +0x610.
 */

#pragma optimize_for_size off

typedef short s16;
typedef int s32;

typedef struct Key4 {
    float t;
    float x;
    float y;
    float z;
} Key4;

extern "C" {

static inline bool is_end(float t) {
    return -1.001f < t && t < -0.999f;
}

static inline void vec_set(float *dst, float x, float y, float z) {
    float w = 0.0f;
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09A96FB8_game_task(Unk09A652A0 *arg0, Key4 *arg1, float *arg2) {
    float t = 10.0f - (float)arg0->unk610;
    for (;; arg1++) {
        if (is_end(arg1->t)) {
            vec_set(arg2, arg1->x, arg1->y, arg1->z);
            return;
        }
        if (t >= arg1->t && t < arg1[1].t) {
            /* The redundant (float) cast on t - t0 gives the original float
             * register allocation (operand order of mul.s, numerator in $f2). */
            arg2[0] = arg1->x + (arg1[1].x - arg1->x) * ((float)(t - arg1->t) / (arg1[1].t - arg1->t));
            arg2[1] = arg1->y + (arg1[1].y - arg1->y) * ((float)(t - arg1->t) / (arg1[1].t - arg1->t));
            arg2[2] = arg1->z + (arg1[1].z - arg1->z) * ((float)(t - arg1->t) / (arg1[1].t - arg1->t));
            return;
        }
    }
}

}
