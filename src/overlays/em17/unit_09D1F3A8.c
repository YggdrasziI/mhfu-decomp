/* unit_09D1F3A8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F3A8_em17.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_089CC438;
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern s32 func_08864408(f32, char *, s32);
extern void func_09C8A430(f32, char *, s32, s32);
extern void func_09D1E7B8_em17(char *);

/* 1 when the first distance test passes and the second one fails */
static inline s32 inRange(char *p, f32 a, f32 b) {
    if ((u8)func_08864408(a, p + 0x80, 0) != 0 && (u8)func_08864408(b, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D1F3A8_em17(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 2, 6, 5) != 0) {
            if (*(u8 *)(p + 0x1E8) == 0x16) {
                *(u8 *)(p + 0x1D5) = 3;
            } else {
                *(u8 *)(p + 0x1D5) += 1;
            }
            *(u32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x6E, 0, 0);
        }
        break;
    case 2:
        if (inRange(p, 64.0f, 268.0f)) {
            if ((*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(1.0f, p, 0x1A, 0);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x72, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
