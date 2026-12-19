/* unit_09D1E0D8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E0D8_em54.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char D_089BEC5C;
extern char *D_09C18FD0;
extern char *func_08859B44(void *, s32, s32);
extern s32 func_08865BAC(char *);
extern void func_09B67078(char **);
extern char *func_09B67158(s32, char *);
extern void memset(void *, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x120);
    if ((p = func_09B67158(0x120, mem)) != 0) {
        func_09B67078((char **)p);
        *(char **)p = &D_089BEC5C;
    }
    return p;
}

static inline void link(char *p) {
    char *g;
    char *n;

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

void func_09D1E0D8_em54(char *self, char *src, Vec *pos, u8 step) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC(*(char **)(src + 0x10)) == 0) {
        return;
    }
    if (*(u8 *)(src + 0xD) >= 5) {
        return;
    }
    mem = func_08859B44(D_09C18FD0 + 0x5000, 0x120, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        *(u8 *)(p + 0xF) = *(u8 *)(src + 0xF);
        *(u8 *)(p + 0x15) = *(u8 *)(src + 0x15);
        *(u16 *)(p + 0x18) = *(u16 *)(src + 0x18);
        *(u8 *)(p + 0xC) = 0x27;
        *(u8 *)(p + 0xD) = *(u8 *)(src + 0xD);
        *(u8 *)(p + 0x8A) = step;
        *(u8 *)(p + 0x88) = 0;
        *(char **)(p + 0x10) = *(char **)(src + 0x10);
        vec_copy(pos, (Vec *)(p + 0x40));
        *(u16 *)(p + 0xD0) = *(u16 *)(src + 0xD0);
        *(u16 *)(p + 0x66) = *(u16 *)(src + 0x66);
        *(u16 *)(p + 0xC2) = 0;
        *(u8 *)(p + 0xE0) = *(u8 *)(src + 0xE0);
        vec_copy((Vec *)(src + 0xF0), (Vec *)(p + 0xF0));
        link(p);
    }
}
