/* unit_09D23218: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23218_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09C9BF10(char *, s32, s32, s32, f32);
extern void func_09D213D0_em54(char *, s32, s32, s32, s32, s32);
extern void func_09D211F8_em54(char *, s32, s32);

static inline s32 flag_set(char *p, s32 off) {
    return (*(u16 *)(p + off) & 1) ? 1 : 0;
}

void func_09D23218_em54(char *p, s8 kind) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x19, 0, 0);
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (kind == 1 && func_08864348(p + 0x80, 0, 56.0f)) {
            func_09C9BF10(p, 0xA, 0x2666, 0, 1.0f);
            func_09D213D0_em54(p, 0x25, 2, 1, 0x2AAB, 0);
        }
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 1;
            func_09AC5228(p, 0x1B, 0, 0);
        }
        break;
    case 2:
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0x1C);
        }
        break;
    case 3:
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
