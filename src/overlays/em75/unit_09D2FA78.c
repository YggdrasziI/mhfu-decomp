/* unit_09D2FA78: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FA78_em75.
 */
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD7A08(char *, char *, s32);
extern void func_09D26158_em75(char *, s16, s32);

static inline s32 is_busy(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09D2FA78_em75(char *p, s32 arg) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x45, 0, 0);
        break;
    case 1:
        if (!is_busy(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            if (*(u8 *)(p + 0x1E8) == 0x58) {
                *(s32 *)(p + 0x414) = 240;
            } else {
                *(s32 *)(p + 0x414) = 120;
            }
            func_09AC5228(p, 0x46, 0, 0);
            if (arg == 1) {
                func_09AD7A08(p, p + 0x200, 0);
                *(s32 *)(p + 0x414) = 180;
            }
        }
        break;
    case 2:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
            *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
            *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
        }
        break;
    }
}
