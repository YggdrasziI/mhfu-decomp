/* unit_09D4EFF8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4EFF8_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09C18FD0;

extern char *D_09D1A060;
extern f32 func_09C3DA00(char *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D4EFF8_em75(char *p, char *o, Vec *pos, s32 flag, f32 scale) {
    char *g;
    char *n;
    f32 h;
    f32 y;

    *(u8 *)(p + 0xC) = 0x2D;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(f32 *)(p + 0xE0) = scale;
    vec_copy(pos, (Vec *)(p + 0x40));
    h = func_09C3DA00(D_09D1A060, (Vec *)(p + 0x40));
    if ((u8)flag == 1) {
        y = *(f32 *)(*(char **)(p + 0x10) + 0x2CC);
        if (h > 50.0f + y || h < y - 50.0f) {
            *(f32 *)(p + 0x44) = y;
        } else {
            *(f32 *)(p + 0x44) = h;
        }
    } else {
        *(f32 *)(p + 0x44) = h;
    }
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    g = D_09C18FD0;
    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = p;
        *(char **)(g + 0x502C) = p;
    }
    *(char **)(g + 0x5030) = p;
    *(s32 *)(g + 0x5034) += 1;
}
