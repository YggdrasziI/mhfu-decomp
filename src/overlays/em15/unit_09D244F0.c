/* unit_09D244F0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D244F0_em15.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09D1E608_em15(char *, u8);
extern u8 func_09D1EB18_em15(char *);
extern void func_09D1EBE8_em15(char *);

void func_09D244F0_em15(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x6C, 0, 0);
        func_09D1E608_em15(p, 0xF);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 30.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09D1EB18_em15(p);
        }
        break;
    case 2:
        if (func_09D1EB18_em15(p) != 0 && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x6B, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
