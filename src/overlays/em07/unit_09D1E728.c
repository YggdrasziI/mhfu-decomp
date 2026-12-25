/* unit_09D1E728: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E728_em07.
 */
#include "unk_objects.h"

/* func_09D1E728_em07: point of func_08865F24 (key 3) plus the offset
 * (0, 250, 120) transformed by the matrix of func_08865F68 (key 3).
 * Names are hypotheses read from the code. */

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern char *func_08865F68(UnkObj_A *, s32);

static inline void mtx_copy(Mtx *dst, char *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09D1E728_em07(Unk09AC46B0 *p, Vec *out) {
    Vec off;
    Vec r;
    Vec pos;
    Mtx m;

    off.y = 250.0f;
    off.z = 120.0f;
    off.x = 0.0f;
    func_08865F24((UnkObj_A *)p, &pos, 3);
    mtx_copy(&m, func_08865F68((UnkObj_A *)p, 3));
    vec_xform(&m, &off, &r);
    out->x = pos.x + r.x;
    out->y = pos.y + r.y;
    out->z = pos.z + r.z;
}
