/* unit_09D235A8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D235A8_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D211F8_em54(char *, s32, s32);

static inline s32 flag_set(char *p, s32 off) {
    return (*(u16 *)(p + off) & 1) ? 1 : 0;
}

void func_09D235A8_em54(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        if (*(u16 *)(p + 0x324) == 0x3E9) {
            func_09AC5228(p, 0x1E, 0, 0);
        } else {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xA, 0, 0);
        }
        break;
    case 1:
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xA, 0, 0);
        }
        break;
    case 2:
        if ((u8)func_08864408(p + 0x80, 0, 48.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 1;
        }
        break;
    case 3:
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
