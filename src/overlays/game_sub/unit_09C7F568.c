/* unit_09C7F568: 0x09C7F568-0x09C7F5DC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F568_game_sub.
 */
/* unit_09C7F568: func_09C7F568_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef unsigned char u8;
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

extern u8 *func_09C85698_game_sub(s32 a, short b);

void func_09C7F568_game_sub(Vec *pos, u8 kind, u8 a, f32 f, u8 b) {
    u8 *p = func_09C85698_game_sub(kind, 0);
    if (p != 0) {
        p[0x2B] = a;
        vec_copy((Vec *)(p + 0x10), pos);
        *(s32 *)(p + 0xC) = 0;
        *(f32 *)(p + 0x3C) = f;
        p[0x29] = b;
    }
}
