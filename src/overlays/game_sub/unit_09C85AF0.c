/* unit_09C85AF0: 0x09C85AF0-0x09C85B50, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85AF0_game_sub.
 */
/* unit_09C85AF0: func_09C85AF0_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef short s16;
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

void func_09C85AF0_game_sub(Vec *v, s32 id, s16 a, s16 b) {
    char *e = func_09C85C68_game_sub(id);

    if (e != 0) {
        *(s16 *)(e + 0x38) = a;
        *(s16 *)(e + 0x3A) = b;
        vec_copy((Vec *)(e + 0x10), v);
        *(s32 *)(e + 0xC) = 0;
    }
}
