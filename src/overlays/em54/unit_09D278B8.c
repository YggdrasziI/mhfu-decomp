/* unit_09D278B8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D278B8_em54.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D211F8_em54(char *, s32, s32);

void func_09D278B8_em54(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x49, 0, 0);
        break;
    case 1:
        if (func_08864348(104.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
