/* unit_09D1F410: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F410_em59.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_09C18FD0;
extern s32 func_08864348(f32, char *, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09B66058(s32, char *, s32);
extern void func_09D1DFA8_em59(char *p);

void func_09D1F410_em59(char *p, s32 arg1) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 3, 0, 0);
        break;
    case 1:
        switch ((u8)arg1) {
        case 0:
            if (*(u8 *)(p + 0x1D6) == 0 && func_08864348(34.0f, p + 0x80, 0)) {
                func_09B66058((s32)D_09C18FD0, p, 6);
                *(u8 *)(p + 0x1D6) += 1;
            }
            break;
        case 1:
            break;
        }
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 4, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
