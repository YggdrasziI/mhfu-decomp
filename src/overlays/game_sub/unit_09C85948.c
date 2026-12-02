/* unit_09C85948: 0x09C85948-0x09C859A4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85948_game_sub.
 */
/* unit_09C85948: func_09C85948_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *func_09C85C68_game_sub(s32 id);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C85948_game_sub(Vec *pos, s32 id, s8 a, s8 b) {
    char *e;

    e = func_09C85C68_game_sub(id);
    if (e != 0) {
        *(s8 *)(e + 0x2B) = a;
        vec_copy((Vec *)(e + 0x10), pos);
        *(s8 *)(e + 0x60) = b;
    }
}
