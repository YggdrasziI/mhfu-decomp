/* unit_09D23690: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23690_em17.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern s32 func_08864348(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8DE0(char *, char *);
extern void func_09D1E7B8_em17(char *);

void func_09D23690_em17(char *p) {
    char *sub = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x77, 0, 0);
        func_08865E40(p);
    case 1:
        if (func_08864348(p + 0x80, 0, 70.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x244) = 73.0f;
            *(f32 *)(p + 0x254) = -3.38f;
            *(u8 *)(sub + 0x18) = 0;
            *(u8 *)(p + 0x280) = 2;
            *(s32 *)(sub + 0x40) = 0;
            *(s32 *)(sub + 0x44) = *(s32 *)(p + 0x1F4);
            *(s32 *)(sub + 0x48) = 0;
        }
        break;
    case 2:
        func_09AC8DE0(p, sub + 0x40);
        if (!(*(f32 *)(p + 0x244) > 0.0f)) {
            *(f32 *)(p + 0x254) = -3.38f * 5.0f;
            if (*(f32 *)(p + 0x244) < -100.0f) {
                *(f32 *)(p + 0x244) = -100.0f;
            }
            if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + 100.0f * *(f32 *)(p + 0x224)) {
                func_09AC5228(p, 0x7A, 0, 0);
                *(u8 *)(p + 0x280) = 0;
                *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
                *(u8 *)(p + 0x1D5) += 1;
                func_08865E40(p);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
