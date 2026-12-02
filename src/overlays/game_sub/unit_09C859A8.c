/* unit_09C859A8: 0x09C859A8-0x09C85A58, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C859A8_game_sub.
 */
/* unit_09C859A8: func_09C859A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *func_09C85C68_game_sub(s32 arg0);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09C859A8_game_sub(Vec *a, s32 *b, Vec *c, s32 d, s32 e) {
    char *p;

    p = func_09C85C68_game_sub(d);
    if (p != 0) {
        *(s8 *)(p + 0x29) = b[0] >> 8;
        *(s8 *)(p + 0x2A) = b[1] >> 8;
        *(s8 *)(p + 0x2B) = e;
        vec_copy((Vec *)(p + 0x10), a);
        *(f32 *)(p + 0x3C) = 0.5f * vec_dist(a, c);
    }
}
