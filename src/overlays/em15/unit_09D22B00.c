/* unit_09D22B00: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22B00_em15.
 */
/* func_09D22B00_em15: byte state machine at +0x1D5 (states 0 to 3): waits for
 * frame 112, rises with a decreasing speed up to the height at +0x2A0.
 * Descriptions are hypotheses read from the code. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864348(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8DE0(char *, char *);
extern void func_09D1EC28_em15(char *);
extern void func_09D27C00_em15(char *);

void func_09D22B00_em15(char *p, s32 arg1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 0x68, 0, 0);
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 112.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_08865E40(p);
            *(f32 *)(p + 0x244) = 100.0f;
            *(f32 *)(p + 0x254) = -5.0f;
            if (arg1 == 1) {
                *(f32 *)(p + 0x248) = 100.0f;
            }
            func_09D27C00_em15(p);
        }
        break;
    case 2:
        func_09AC8DE0(p, p + 0x1F0);
        if (*(f32 *)(p + 0x244) < 50.0f) {
            *(f32 *)(p + 0x244) = 50.0f;
            *(f32 *)(p + 0x254) = 0.0f;
        }
        if (*(f32 *)(p + 0x204) > *(f32 *)(p + 0x2A0) - 580.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2A0);
            func_09AC5228(p, 0x76, 0, 0);
            *(u8 *)(p + 0x529) = 5;
        }
        break;
    case 3:
        *(u8 *)(p + 0x529) = 5;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC28_em15(p);
        }
        break;
    }
}
