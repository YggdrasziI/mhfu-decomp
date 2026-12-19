/* unit_09D247F0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D247F0_em15.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09C5B8E0(char *, s32);
extern void func_09B64840(char *, char *, s32);
extern u8 func_09AD9A10(char *, s32, u8);
extern void func_09D1EBE8_em15(char *);

void func_09D247F0_em15(char *p) {
    *(u8 *)(p + 0x79B) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 3, 0, 0);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 2.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09C5B8E0(p, 0xB);
        }
    case 2:
        if (func_08864348(p + 0x80, 0, 100.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B64840(D_09C18FD0, p, 0x2C);
        }
    case 3:
        if (func_09AD9A10(p, 0x40, 1) == 1) {
            *(s32 *)(p + 0x414) = 1;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) = 4;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
