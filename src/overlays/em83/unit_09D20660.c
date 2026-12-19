/* unit_09D20660: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20660_em83.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8CF8(char *, char *);
extern void func_09ACF980(char *, char *, f32, f32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1E8D0_em83(char *, s32);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D28618_em83(char *, s32);

void func_09D20660_em83(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);
    char *sub = p + 0x790;

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_09AC5228(p, 0x65, 0, 0);
        func_08865E40(p);
        *(f32 *)(p + 0x248) = 5.0f;
        *(f32 *)(p + 0x258) = 1.0f;
        break;
    case 1:
        func_09ACF980(p, sub + 0x20, 0.0f, 0.0f);
        *(s32 *)(sub + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(sub + 0x28) = 0;
        func_09AC8CF8(p, sub + 0x20);
        if (*(f32 *)(p + 0x248) >= 50.0f) {
            *(f32 *)(p + 0x248) = 50.0f;
        }
        if ((u8)func_09AD9A10(p, 0x40, 2) == 1) {
            func_09D1E8D0_em83(p, 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x66, 0, 0);
        }
        break;
    case 2:
        func_09ACF980(p, sub + 0x20, 0.0f, 0.0f);
        *(s32 *)(sub + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(sub + 0x28) = 0;
        func_09AC8CF8(p, sub + 0x20);
        if (*(f32 *)(p + 0x248) >= 50.0f) {
            *(f32 *)(p + 0x248) = 50.0f;
        }
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E8D0_em83(p, 0);
        }
        func_09D28618_em83(p, 1);
        break;
    }
}
