/* unit_09D27028: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27028_em54.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D211F8_em54(char *, s32, s32);

static inline u8 in_frames(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D27028_em54(char *p, s32 side) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 1;
        *(s32 *)(p + 0x410) &= ~2;
        if (side == 0) {
            func_09AC5228(p, 0x39, 0, 0);
        } else {
            func_09AC5228(p, 0x3A, 0, 0);
        }
        break;
    case 1:
        if (in_frames(p, 50.0f, 80.0f) != 0) {
            if (side == 0) {
                *(s32 *)(p + 0x1F4) += 0x444;
            } else {
                *(s32 *)(p + 0x1F4) -= 0x444;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
