/* unit_09D21570: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21570_em17.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09D1E2D0_em17(char *, s32);
extern s32 func_09D1E610_em17(char *);
extern void func_09D1E7F8_em17(char *);

void func_09D21570_em17(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_09D1E2D0_em17(p, 2);
        q[0x18] = 0;
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 96.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09D1E610_em17(p);
        }
        break;
    case 2:
        if (func_09D1E610_em17(p) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7F8_em17(p);
        }
        break;
    }
}
