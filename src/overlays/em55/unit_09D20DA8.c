/* func_09D20DA8_em55: point of func_08865F24 (key 14) plus the table offset
 * D_09D2AF60_em55[idx] transformed by the matrix of func_08865F68 (key 14),
 * passed to func_09ACB3E0. Names are hypotheses read from the code. */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern const Vec3 D_09D2AF60_em55[];
extern s8 D_089AA1C8[];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern char *func_08865F68(UnkObj_A *, s32);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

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

void func_09D20DA8_em55(char *p, s32 arg1, s32 idx, s32 arg3) {
    Vec off;
    Vec r;
    Vec pos;
    Mtx m;
    const Vec3 *t = &D_09D2AF60_em55[idx];

    off.x = t->x;
    off.y = t->y;
    off.z = t->z;
    func_08865F24((UnkObj_A *)p, &pos, 14);
    mtx_copy(&m, func_08865F68((UnkObj_A *)p, 14));
    vec_xform(&m, &off, &r);
    pos.x = pos.x + r.x;
    pos.y = pos.y + r.y;
    pos.z = pos.z + r.z;
    func_09ACB3E0((UnkObj_A *)p, arg1, D_089AA1C8[*(u8 *)(p + 0x1E8)], func_08866284((UnkObj_A *)p), 0, &pos, arg3);
}
