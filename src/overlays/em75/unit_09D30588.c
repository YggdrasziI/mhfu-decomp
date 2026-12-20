/* unit_09D30588: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30588_em75.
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

void func_09D30588_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x38, 0, 0);
        *(s32 *)(p + 0x414) = 300;
        if (*(u8 *)(p + 0x1E8) == 0x4C) {
            func_09AD7A08(p, p + 0x200, 0);
        }
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x3A, 0, 0);
        }
        break;
    case 2:
        if (!is_busy(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
