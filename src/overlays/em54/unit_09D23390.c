/* unit_09D23390: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23390_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern s32 func_09AD9A10(char *, s32, u8);
extern void func_09D2E2E0_em54(char *, s32);
extern void func_09D211F8_em54(char *, s32, s32);

static inline s32 flag_set(char *p, s32 off) {
    return (*(u16 *)(p + off) & 1) ? 1 : 0;
}

void func_09D23390_em54(char *p, s32 kind) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x4D, 0, 0);
        break;
    case 1:
        if (*(u16 *)(p + 0x324) != 0x435 || func_08864408(p + 0x80, 0, 10.0f)) {
            switch (kind) {
            case 1:
                *(s32 *)(p + 0x1F4) += 0x5B;
                break;
            case 2:
                *(s32 *)(p + 0x1F4) += 0xE3;
                break;
            case 3:
                *(s32 *)(p + 0x1F4) -= 0x5B;
                break;
            case 4:
                *(s32 *)(p + 0x1F4) -= 0xE3;
                break;
            }
        }
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x18, 0, 0);
            break;
        }
        if (*(u16 *)(p + 0x324) == 0x435 && func_08864348(p + 0x80, 0, 50.0f)) {
            func_09D2E2E0_em54(p, 8);
        }
        if (!flag_set(p, 0xBC)) {
            if (*(u16 *)(p + 0x324) == 0x435) {
                func_09AC5228(p, 0x4E, 0, 0);
            } else if (*(u16 *)(p + 0x324) == 0x436) {
                func_09AC5228(p, 0x4F, 0, 0);
            }
        }
        break;
    case 2:
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
