/* unit_09D20FB0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20FB0_em17.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);

void func_09D20FB0_em17(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x79, 0, 0);
        break;
    case 1:
        break;
    }
}
