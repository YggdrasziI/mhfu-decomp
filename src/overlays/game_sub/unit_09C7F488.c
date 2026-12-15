/* unit_09C7F488: 0x09C7F488-0x09C7F4EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F488_game_sub.
 */
/* unit_09C7F488: func_09C7F488_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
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

extern char *func_09C85698_game_sub(s32 a, short b);

void func_09C7F488_game_sub(Vec *pos, s32 kind, s8 flag, f32 f) {
    char *e;

    e = func_09C85698_game_sub(kind, 0);
    if (e != 0) {
        *(s8 *)(e + 0x2B) = flag;
        vec_copy((Vec *)(e + 0x10), pos);
        *(s32 *)(e + 0xC) = 0;
        *(f32 *)(e + 0x3C) = f;
    }
}
