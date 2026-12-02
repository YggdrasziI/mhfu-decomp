/* unit_09C7F420: 0x09C7F420-0x09C7F484, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F420_game_sub.
 */
/* unit_09C7F420: func_09C7F420_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *func_09C85698_game_sub(void *a0, s16 a1);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C7F420_game_sub(Vec *pos, f32 f, s32 id, void *owner, s32 flag) {
    char *e;

    e = func_09C85698_game_sub(owner, id);
    if (e != 0) {
        *(f32 *)(e + 0x3C) = f;
        *(s32 *)(e + 0xC) = 0;
        *(s8 *)(e + 0x1A2) = flag;
        vec_copy((Vec *)(e + 0x10), pos);
    }
}
