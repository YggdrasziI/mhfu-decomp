/* unit_09C3C100: 0x09C3C100-0x09C3C1B8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3C100_game_sub.
 */

/* func_09C3C100_game_sub (game_sub.ovl, ULES01213): expands a packed
 * triangle record (three points and a normal, 3 floats each) into the
 * 16-byte aligned 0x60-byte record used by the collision code, setting
 * w = 1 for the points and w = 0 for the normal (VFPU code in asm
 * blocks). Names are hypotheses read from the code.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Tri {
    u8 b0;
    u8 b1;
    u16 h2;
    Vec v[3];
    Vec n;
    f32 f50;
} Tri;

typedef struct PackedTri {
    u8 b0;
    u8 b1;
    u16 h2;
    f32 v[3][3];
    f32 n[3];
    f32 f34;
} PackedTri;

static inline void vec3_load(f32 *src, Vec *dst) {
    asm {
        lv.s S000, 0(src)
        lv.s S001, 4(src)
        lv.s S002, 8(src)
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
    }
}

void func_09C3C100_game_sub(Tri *dst, PackedTri *src) {
    dst->b0 = src->b0;
    dst->b1 = src->b1;
    dst->h2 = src->h2;
    vec3_load(src->v[0], &dst->v[0]);
    dst->v[0].w = 1.0f;
    vec3_load(src->v[1], &dst->v[1]);
    dst->v[1].w = 1.0f;
    vec3_load(src->v[2], &dst->v[2]);
    dst->v[2].w = 1.0f;
    vec3_load(src->n, &dst->n);
    dst->n.w = 0.0f;
    dst->f50 = src->f34;
}
