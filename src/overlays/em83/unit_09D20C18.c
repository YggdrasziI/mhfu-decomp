/* unit_09D20C18: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C18_em83.
 */
/* func_09D20C18_em83: byte state at +0x1D5. State 0 advances, clears bit 1 of
 * the word at +0x410 and sets the speeds at +0x244, +0x248 and +0x254; state 1
 * clamps the speed at +0x244 to -50 and, once the height at +0x204 is below
 * +0x2CC, sets it to that value and advances; state 2, when bit 0 of the
 * halfword at +0xBC is clear, advances and calls func_09D1E8D0_em83(o, 0). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8DE0(char *, char *);
extern void func_09D1E8D0_em83(char *, s32);

void func_09D20C18_em83(char *o) {
    char *p = o + 0x790;
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228(o, 0x69, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x248) = 20.0f;
        *(f32 *)(o + 0x244) = -2.0f;
        *(f32 *)(o + 0x254) = -4.0f;
        *(s32 *)(p + 0x20) = 0;
        *(s32 *)(p + 0x28) = 0;
        break;
    case 1:
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        func_09AC8DE0(o, p + 0x20);
        if (*(f32 *)(o + 0x244) < -50.0f) {
            *(f32 *)(o + 0x244) = -50.0f;
            *(s32 *)(o + 0x254) = 0;
        }
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x87, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    }
}
