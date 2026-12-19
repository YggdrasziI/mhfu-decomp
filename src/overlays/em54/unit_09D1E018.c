/* unit_09D1E018: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E018_em54.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09C18FD0;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D1E018_em54(char *p, char *o, s32 kind, u8 mode, Vec *pos) {
    char *g;
    char *n;

    *(u8 *)(p + 0x8A) = 0;
    *(u8 *)(p + 0x88) = 0;
    *(u16 *)(p + 0xD0) = *(u16 *)(o + 0x322);
    *(char **)(p + 0x10) = o;
    *(u8 *)(p + 0xC) = 0x27;
    *(u8 *)(p + 0xD) = kind;
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0x18) = *(u16 *)(o + 0x29A);
    *(u8 *)(p + 0xE0) = mode;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    if ((u32)(*(u8 *)(p + 0xD) - 4) < 2) {
        *(s16 *)(p + 0xC2) = 0;
    } else {
        *(s16 *)(p + 0xC2) = -7;
    }
    if (mode == 1) {
        vec_copy((Vec *)(p + 0xF0), pos);
    }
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
