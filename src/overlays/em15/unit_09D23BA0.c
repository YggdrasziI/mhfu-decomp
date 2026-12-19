/* unit_09D23BA0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23BA0_em15.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1EBE8_em15(char *);
extern s32 func_08864408(char *, s32, f32);
extern void func_09C5B8E0(char *, s32);

void func_09D23BA0_em15(char *p, s32 arg1, s32 arg2) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        if (arg2 == 0) {
            func_09AC5228(p, 0x70, 0, 0);
        } else {
            func_09AC5228(p, 0x70, 0xE, 0x7E);
        }
        break;
    case 1:
        if (arg1 == 1 && func_08864408(p + 0x80, 0, 2.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09C5B8E0(p, 0xC);
        }
        /* fallthrough */
    case 2:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
