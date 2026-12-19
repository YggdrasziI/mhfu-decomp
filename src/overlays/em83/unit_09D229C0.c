/* unit_09D229C0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D229C0_em83.
 */
/*
 * func_09D229C0_em83: two-step state at +0x1D5. Step 0 clears bit 1 of +0x410
 * and calls func_09AC5228(p, 0x2F, 0, 0); step 1 makes one call at each of the
 * two thresholds 42.0f and 78.0f, then calls func_09D1E850_em83(p, 0) once
 * bit 0 of +0xBC is clear.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0;
extern s32 func_08864348(char *, s32, f32);
extern u8 func_08864408(char *, s32, f32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09B63E40(char *, char *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E850_em83(char *, s32);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D2C540_em83(char *);

void func_09D229C0_em83(char *p, s32 a1, s32 a2) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E958_em83(p, 0, 0);
        func_09AC5228(p, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 42.0f) == 0) {
            func_09AD9B50(p, 0xAD, 1);
        }
        if (func_08864348(p + 0x80, 0, 78.0f) != 0) {
            func_09B63E40(D_09C18FD0, p, 0x22, 0x26, 0, (u16)(a2 == 0 ? 0x444 : 0x18E4), 0, (s16)a1);
            func_09D2C540_em83(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
