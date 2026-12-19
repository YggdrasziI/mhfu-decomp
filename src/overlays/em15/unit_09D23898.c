/* unit_09D23898: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23898_em15.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1EBE8_em15(char *);
extern void func_08865E40(char *);
extern s32 func_08864348(char *, s32, f32);
extern void func_09AC8DE0(char *, char *);
extern void func_09D1E608_em15(char *, u8);
extern u8 func_09D1EB18_em15(char *);

void func_09D23898_em15(char *p, s32 mode) {
    s32 done = 0;
    f32 floor;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x6A, 0, 0);
        if (mode == 0) {
            func_09D1E608_em15(p, 0xE);
        } else {
            func_08865E40(p);
            *(f32 *)(p + 0x248) = 75.0f;
            *(f32 *)(p + 0x244) = 30.0f;
            *(f32 *)(p + 0x254) = -1.0f;
        }
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 78.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            if (mode == 0) {
                func_09D1EB18_em15(p);
            } else {
                func_09AC8DE0(p, p + 0x1F0);
            }
        }
        break;
    case 2:
        if (mode == 0) {
            done = func_09D1EB18_em15(p);
        } else {
            func_09AC8DE0(p, p + 0x1F0);
            if (*(f32 *)(p + 0x244) < 0.0f) {
                done = 1;
            }
        }
        if (done != 0 && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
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
    floor = *(f32 *)(p + 0x2CC);
    if (*(f32 *)(p + 0x204) < floor) {
        *(f32 *)(p + 0x204) = floor;
    }
}
