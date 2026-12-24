/* unit_09D21470: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21470_em58.
 */
/* func_09D21470_em58 (em58.ovl, ULES01213): adds or subtracts 0x222 or 0x25E
 * to +0x1F4 while func_08864408 is true for a lower bound and false for an
 * upper one; bounds and signs depend on the argument (0 to 3). */
typedef unsigned char u8;
typedef signed char s8;
typedef signed int s32;
typedef float f32;

extern u8 func_08864408(f32, char *, s32);

static inline s32 in_range(char *p, f32 lo, f32 hi) {
    if (func_08864408(lo, p + 0x80, 0) != 0 && func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D21470_em58(char *p, s32 dir) {
    if (in_range(p, 2.0f, 22.0f)) {
        switch ((s8)dir) {
        case 0:
        case 2:
            *(s32 *)(p + 0x1F4) -= 0x222;
            break;
        case 1:
        case 3:
            *(s32 *)(p + 0x1F4) += 0x222;
            break;
        }
    }
    switch ((s8)dir) {
    case 0:
        if (in_range(p, 44.0f, 74.0f)) {
            *(s32 *)(p + 0x1F4) += 0x25E;
        }
        break;
    case 1:
        if (in_range(p, 44.0f, 74.0f)) {
            *(s32 *)(p + 0x1F4) -= 0x25E;
        }
        break;
    case 2:
        if (in_range(p, 70.0f, 110.0f)) {
            *(s32 *)(p + 0x1F4) += 0x222;
        }
        break;
    case 3:
        if (in_range(p, 70.0f, 110.0f)) {
            *(s32 *)(p + 0x1F4) -= 0x222;
        }
        break;
    }
}
