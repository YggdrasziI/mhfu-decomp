/* unit_09D22C98: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22C98_em15.
 */
/* func_09D22C98_em15: byte state machine at +0x1D5 (states 0 and 1), the
 * height at +0x204 held at the one stored at +0x2A0.
 * Descriptions are hypotheses read from the code. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1EC28_em15(char *);

void func_09D22C98_em15(char *p) {
    *(u8 *)(p + 0x529) = 5;
    *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2A0);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x44F) {
            func_09AC5228(p, 0x67, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC28_em15(p);
        }
        break;
    }
}
