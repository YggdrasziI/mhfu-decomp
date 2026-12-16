/* unit_09D23240: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23240_em14.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D26F30_em14(char *);

void func_09D23240_em14(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x74, 0, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        if (func_08864348(15.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        *(s32 *)(p + 0x1F4) += 0x360;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x74, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(15.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 4:
        *(s32 *)(p + 0x1F4) += 0x360;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26F30_em14(p);
        }
        break;
    }
}
