/* unit_09D275F8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D275F8_em54.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D211F8_em54(char *, s32, s32);
extern void func_09CB03F0(char *, u8);
extern void func_09B65F68(char *, char *, s32, s32, s32);
extern void func_09D2E338_em54(char *);
extern char *D_09C18FD0;

void func_09D275F8_em54(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 100;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x414) = 150;
        if (*(u16 *)(p + 0x324) == 0x3E9) {
            func_09AC5228(p, 0x1E, 0, 0);
        } else {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x3B, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(56.0f, p + 0x80, 0)) {
            func_09CB03F0(p, 0);
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x3C, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(36.0f, p + 0x80, 0)) {
            func_09D2E338_em54(p);
            func_09B65F68(D_09C18FD0, p, 3, 0, 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (*(u8 *)(p + 0x4B9) == 1) {
                func_09D211F8_em54(p, 0, 0);
            } else {
                func_09AC5228(p, 0x11, 0, 0x92);
            }
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
