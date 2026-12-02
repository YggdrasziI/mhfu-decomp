/* unit_09C7F4F0: 0x09C7F4F0-0x09C7F568 (ULES01213, game_sub.ovl)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

extern void *func_09C85698_game_sub(int a, short b);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C7F4F0_game_sub(Vec *pos, int a1, char a2, int a3, f32 f, char a4) {
    char *p = (char *)func_09C85698_game_sub(a1, a3);

    if (p != 0) {
        *(char *)(p + 0x2B) = a2;
        vec_copy((Vec *)(p + 0x10), pos);
        *(int *)(p + 0xC) = 0;
        *(f32 *)(p + 0x3C) = f;
        *(char *)(p + 0x1A2) = a4;
    }
}
