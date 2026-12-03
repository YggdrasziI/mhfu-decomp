/* unit_09C85B50: 0x09C85B50-0x09C85BAC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85B50_game_sub.
 */

typedef int s32;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern char *func_09C85C68_game_sub(s32 a0);

void func_09C85B50_game_sub(Vec *v, s32 id, s8 a, f32 f) {
    char *e = func_09C85C68_game_sub(id);

    if (e != 0) {
        *(s8 *)(e + 0x2B) = a;
        vec_copy((Vec *)(e + 0x10), v);
        *(f32 *)(e + 0x3C) = f;
    }
}
