/* unit_09C37798: 0x09C37798-0x09C37950, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37798_game_sub.
 */
#include "unk_types_game_sub.h"
#include "unk_objects.h"

/* func_09C37798_game_sub: transforms one point (kind 0) or two points
 * (kind 1) of the record a1 by the 0x250-byte entry a1->idx of the table at
 * a0 + 0x190 (matrix at +0xD0) into the output record a2; idx 0x7F leaves
 * it untouched, other kinds store 5. */

typedef int s32;
typedef short s16;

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

void func_09C37798_game_sub(UnkObj_A *a0, Unk09C38658_1 *a1, Unk09C37798_2 *a2) {
    Vec tmp;
    float *m;
    float *out;

    if (a1->unk0 == 0x7F) {
        return;
    }
    m = (float *)(char *)(a0->unk80.unk110[0][a1->unk0].unkD0);
    switch (a1->unk2) {
    case 0:
        out = (float *)&a2->unk10;
        a2->unk20.x = a1->unkC * a0->unk220.x;
        vec_set(&tmp.x, a1->unk10[0], a1->unk10[1], a1->unk10[2], 1.0f);
        mtx_apply(out, m, &tmp.x);
        a2->unk0 = 1;
        break;
    case 1:
        out = (float *)&a2->unk10;
        a2->unk30 = a1->unkC * a0->unk220.x;
        vec_set(&tmp.x, a1->unk10[0], a1->unk10[1], a1->unk10[2], 1.0f);
        mtx_apply(out, m, &tmp.x);
        vec_set(&tmp.x, a1->unk1C[0], a1->unk1C[1], a1->unk1C[2], 1.0f);
        mtx_apply(out + 4, m, &tmp.x);
        a2->unk0 = 0;
        break;
    default:
        a2->unk0 = 5;
        break;
    }
}
