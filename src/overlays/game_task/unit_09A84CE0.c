/* unit_09A84CE0: 0x09A84CE0-0x09A84DD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A84CE0_game_task.
 */

/* func_09A84CE0_game_task: position of the point of the record a2 in world
 * space: offset by a1's position (0x200) when a2->idx is 0x7F (w = 0),
 * otherwise transformed by the matrix of the 0x250-byte entry a2->idx of the
 * table at a1 + 0x190 (matrix at +0xD0, w = 1). */

typedef int s32;
typedef short s16;

typedef struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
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

static inline void mtx_apply(Vec *dst, float *m, Vec *v) {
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

void func_09A84CE0_game_task(char *self, char *e, char *rec, Vec *out) {
    Vec tmp;
    float *m;

    if (*(s16 *)(rec + 0) == 0x7F) {
        vec_set(out, *(float *)(e + 0x200) + *(float *)(rec + 0x10),
                *(float *)(e + 0x204) + *(float *)(rec + 0x14),
                *(float *)(e + 0x208) + *(float *)(rec + 0x18), 0.0f);
        return;
    }
    m = (float *)(*(char **)(e + 0x190) + *(s16 *)(rec + 0) * 0x250 + 0xD0);
    vec_set(&tmp, *(float *)(rec + 0x10), *(float *)(rec + 0x14), *(float *)(rec + 0x18), 1.0f);
    mtx_apply(out, m, &tmp);
}
