/* unit_09D4FA60: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4FA60_em75.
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D4FA60_em75(char *p, char *o, s32 kind, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0x34;
    *(u8 *)(p + 0xD) = kind;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(u8 *)(p + 0x8B) = arg3;
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    *(u16 *)(p + 0xE0) = arg4;
    *(u16 *)(p + 0xE2) = arg5;
    *(u16 *)(p + 0xC2) = arg6;
    vec_copy((Vec *)(o + 0x200), (Vec *)(p + 0x40));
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
