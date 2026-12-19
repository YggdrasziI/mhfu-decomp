/* unit_09D22D30: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22D30_em15.
 */
/* func_09D22D30_em15: byte state machine at +0x1D5 (states 0 to 3): waits for
 * frame 12, then descends to the floor height at +0x2CC.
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
extern void func_09D1EBE8_em15(char *);
extern void func_09D27C00_em15(char *);

void func_09D22D30_em15(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x6D, 0, 0);
        func_08865E40(p);
        *(f32 *)(p + 0x244) = -50.0f;
        *(f32 *)(p + 0x254) = -5.0f;
        func_09D27C00_em15(p);
        *(u8 *)(p + 0x529) = 5;
        break;
    case 1:
        *(u8 *)(p + 0x529) = 5;
        if (func_08864348(p + 0x80, 0, 12.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) -= 580.0f * *(f32 *)(p + 0x220);
            *(u8 *)(p + 0x529) = 0;
        }
        break;
    case 2:
        func_09AC8DE0(p, p + 0x1F0);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x75, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
