/* unit_09D20AC0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20AC0_em83.
 */
/*
 * func_09D20AC0_em83: three-step state at +0x1D5. Step 0 clears bit 1 of
 * +0x410, calls func_09AC5228(o, 0x68, 0, 0) and sets the floats +0x244,
 * +0x248 and +0x254; step 1 passes +0x7B0 to func_09AC8DE0, caps +0x244 at 50
 * and ends when +0x204 is above +0x2A0; step 2 waits for bit 0 of +0xBC to
 * clear, then calls func_09D1E8D0_em83(o, 0).
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8DE0(char *, char *);
extern void func_09D28A78_em83(char *, s32);
extern void func_09D1E8D0_em83(char *, s32);

void func_09D20AC0_em83(char *o) {
    char *p = o + 0x790;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228(o, 0x68, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x248) = 20.0f;
        *(f32 *)(o + 0x244) = 2.0f;
        *(f32 *)(o + 0x254) = 4.0f;
        *(f32 *)(p + 0x20) = 0.0f;
        *(f32 *)(p + 0x28) = 0.0f;
        break;
    case 1:
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        func_09AC8DE0(o, p + 0x20);
        if (*(f32 *)(o + 0x244) > 50.0f) {
            *(f32 *)(o + 0x244) = 50.0f;
            *(f32 *)(o + 0x254) = 0.0f;
        }
        if (*(f32 *)(o + 0x204) > *(f32 *)(o + 0x2A0)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2A0);
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x86, 0, 0);
            func_09D28A78_em83(o, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    }
}
