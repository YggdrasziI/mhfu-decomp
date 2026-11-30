/* unit_09C374D8: 0x09C374D8-0x09C376FC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C374D8_game_sub.
 */

/* unit_09C374D8: 0x09C374D8-0x09C376FC (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_09C374D8_game_sub: builds a frame from three points of the
 * object at 0x190 and stores two offset end points (VFPU code in asm
 * blocks). Names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern void func_09C37700_game_sub(Mtx *m);
extern void func_09C37718_game_sub(Vec *dst, Vec *src);
extern f32 func_09C37728_game_sub(Vec *a, Vec *b);
extern void func_09C37750_game_sub(Vec *out, Vec *a, Vec *b);
extern void func_09C37768_game_sub(Vec *dst, Vec *src);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09C374D8_game_sub(char *arg0, f32 r) {
    Vec a;
    Vec b;
    Vec dir;
    Vec t;
    Mtx m;
    Vec up;
    Vec side;
    Vec fwd;
    Vec v20;
    char *p;

    p = *(char **)(arg0 + 0x190);
    a.x = *(f32 *)(p + 0xC90);
    a.y = *(f32 *)(p + 0xC94);
    a.z = *(f32 *)(p + 0xC98);
    b.x = *(f32 *)(p + 0x1380);
    b.y = *(f32 *)(p + 0x1384);
    b.z = *(f32 *)(p + 0x1388);
    vec_add(&a, &b, &a);
    vec_scale(&a, &a, 0.5f);
    b.x = *(f32 *)(p + 0x2F40);
    b.y = *(f32 *)(p + 0x2F44);
    b.z = *(f32 *)(p + 0x2F48);
    vec_sub(&dir, &b, &a);
    func_09C37768_game_sub(&dir, &dir);
    up.x = 0.0f;
    up.y = 0.0f;
    up.z = 1.0f;
    func_09C37750_game_sub(&side, &dir, &up);
    if (func_09C37728_game_sub(&side, &side) < 0.001f) {
        up.y = 1.0f;
        up.z = 0.0f;
        func_09C37750_game_sub(&side, &up, &dir);
    }
    func_09C37768_game_sub(&side, &side);
    func_09C37718_game_sub(&fwd, &dir);
    func_09C37750_game_sub(&v20, &side, &fwd);
    func_09C37700_game_sub(&m);
    func_09C37718_game_sub(&m.r[0], &side);
    func_09C37718_game_sub(&m.r[1], &fwd);
    func_09C37718_game_sub(&m.r[2], &v20);
    vec_set(&dir, 0.0f, r, 0.0f, 0.0f);
    vec_xform(&m, &dir, &t);
    vec_add(&a, &t, &a);
    vec_sub(&b, &b, &t);
    vec_copy((Vec *)(arg0 + 0x4A0), &a);
    *(f32 *)(arg0 + 0x4B0) = r;
    vec_copy((Vec *)(arg0 + 0x4C0), &b);
    *(f32 *)(arg0 + 0x4D0) = r;
}
