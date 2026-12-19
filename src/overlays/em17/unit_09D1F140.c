/* unit_09D1F140: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F140_em17.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09ACB798(char *, s32, s32, s32, s32);
extern void func_09D1E7B8_em17(char *);
extern void func_09D1E838_em17(char *, s32);

void func_09D1F140_em17(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x1C, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
    func_09D1E838_em17(p, 0);
    func_09D1E838_em17(p, 2);
    func_09ACB798(p, 0x32, 0x23, 0x23, 1);
    func_09ACB798(p, 0x68, 0x1F, 0x23, 1);
}
