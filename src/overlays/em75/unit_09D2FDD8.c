/* unit_09D2FDD8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FDD8_em75.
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
extern void func_09AC8DE0(char *, char *);
extern void func_08865E40(char *);
extern void func_09D26158_em75(char *, s16, s32);

static inline s32 is_busy(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09D2FDD8_em75(char *p, s32 kind) {
    char *q = p + 0x790;

    if (*(u8 *)(p + 0x299) == 9) {
        *(u8 *)(p + 0x4B6) = 2;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x4D, 0, 0);
        if (*(f32 *)(p + 0x244) > -50.0f) {
            *(f32 *)(p + 0x244) = -50.0f;
        }
        *(f32 *)(p + 0x250) = 0.0f;
        *(f32 *)(p + 0x254) = -10.0f;
        *(f32 *)(p + 0x258) = 0.0f;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0(p, q + 0x40);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x4E, 0, 0);
            func_08865E40(p);
        }
        break;
    case 2:
        if (!is_busy(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x46, 0, 0);
            switch (kind) {
            case 0:
                *(s32 *)(p + 0x414) = 60;
                break;
            case 1:
                *(s32 *)(p + 0x414) = 90;
                break;
            case 2:
                *(s32 *)(p + 0x414) = 30;
                break;
            }
        }
        break;
    case 3:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 4:
        if (!is_busy(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
            func_08865E40(p);
        }
        break;
    }
}
