/* unit_09C60B50: func_09C60B50_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec a;
    Vec b;
    Vec c;
    Vec d;
} Ent70B0;

extern f32 D_09CE7030_game_sub;
extern f32 D_09CE7034_game_sub;
extern f32 D_09CE7038_game_sub;
extern Ent70B0 D_09CE70B0_game_sub[];

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C60B50_game_sub(unsigned char *p, f32 *out, s16 flag) {
    s16 idx = *(s16 *)(p + 0x60);
    u8 k;

    if (idx != -1) {
        k = p[0x24];
        if (k == 1 || (k == 3 && flag == 0)) {
            vec_copy((Vec *)out, &D_09CE70B0_game_sub[idx].a);
            return;
        }
        vec_copy((Vec *)out, &D_09CE70B0_game_sub[idx].c);
        return;
    }
    out[0] = *(f32 *)((char *)&D_09CE7030_game_sub + p[0x24] * 12);
    out[1] = *(f32 *)((char *)&D_09CE7034_game_sub + p[0x24] * 12);
    out[2] = *(f32 *)((char *)&D_09CE7038_game_sub + p[0x24] * 12);
}
