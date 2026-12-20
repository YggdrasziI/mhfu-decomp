/* unit_09D2C958: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C958_em75.
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D26158_em75(char *, s16, s32);
extern void func_09D210A8_em75(f32, char *);
extern s32 func_08864408(f32, char *, s32);

static inline u8 in_frames(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D2C958_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x28, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
            if (in_frames(p, 1.0f, 3.0f) == 1 && *(u8 *)(p + 0x1E8) == 0x4C) {
                func_09D210A8_em75(1.5f, p);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
