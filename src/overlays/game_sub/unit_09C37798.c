/* unit_09C37798: 0x09C37798-0x09C37950, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37798_game_sub.
 */
#include "unk_objects.h"

/* func_09C37798_game_sub: transforms one point (kind 0) or two points
 * (kind 1) of the record a1 by the 0x250-byte entry a1->idx of the table at
 * a0 + 0x190 (matrix at +0xD0) into the output record a2; idx 0x7F leaves
 * it untouched, other kinds store 5. */

typedef int s32;
typedef short s16;

typedef struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_set(float *dst, float x, float y, float z, float w) {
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

static inline void mtx_apply(float *dst, float *m, float *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        lv.q C230, 0x30(m)
        vtfm4.q C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09C37798_game_sub(UnkObj_A *a0, char *a1, char *a2) {
    Vec tmp;
    float *m;
    float *out;

    if (*(s16 *)(a1 + 0) == 0x7F) {
        return;
    }
    m = (float *)(((char *)a0->unk80.unk110[0]) + *(s16 *)(a1 + 0) * 0x250 + 0xD0);
    switch (*(s16 *)(a1 + 2)) {
    case 0:
        out = (float *)(a2 + 0x10);
        *(float *)(a2 + 0x20) = *(float *)(a1 + 0xC) * a0->unk220;
        vec_set(&tmp.x, *(float *)(a1 + 0x10), *(float *)(a1 + 0x14), *(float *)(a1 + 0x18), 1.0f);
        mtx_apply(out, m, &tmp.x);
        *(s32 *)(a2 + 0) = 1;
        break;
    case 1:
        out = (float *)(a2 + 0x10);
        *(float *)(a2 + 0x30) = *(float *)(a1 + 0xC) * a0->unk220;
        vec_set(&tmp.x, *(float *)(a1 + 0x10), *(float *)(a1 + 0x14), *(float *)(a1 + 0x18), 1.0f);
        mtx_apply(out, m, &tmp.x);
        vec_set(&tmp.x, *(float *)(a1 + 0x1C), *(float *)(a1 + 0x20), *(float *)(a1 + 0x24), 1.0f);
        mtx_apply(out + 4, m, &tmp.x);
        *(s32 *)(a2 + 0) = 0;
        break;
    default:
        *(s32 *)(a2 + 0) = 5;
        break;
    }
}
