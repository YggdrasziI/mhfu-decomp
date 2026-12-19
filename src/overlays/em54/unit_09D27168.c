/* unit_09D27168: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27168_em54.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D211F8_em54(char *, s32, s32);
extern void func_09D21200_em54(char *, u8);
extern void func_09C9BF10(f32, char *, s32, s32, s32);
extern void func_09D213D0_em54(char *, s32, s32, s32, s32, s32);
extern u8 D_09D3A718_em54[];
extern u8 D_09D3A719_em54[];

void func_09D27168_em54(char *p, s32 arg) {
    s32 idx;
    f32 floor;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = D_09D3A718_em54[(arg & 0xF) * 2];
        func_09AC5228(p, 0x31, 0, 0);
        if (arg & 0x10) {
            *(u8 *)(p + 0x280) = 2;
        } else {
            *(u8 *)(p + 0x280) = 1;
        }
        break;
    case 1:
        idx = arg & 0xF;
        if (idx == 0) {
            if (func_08864348(40.0f, p + 0x80, 0)) {
                *(u8 *)(p + 0x1D5) += 1;
                *(s32 *)(p + 0x414) = D_09D3A719_em54[idx * 2];
                func_09AC5228(p, 0x33, 0, 0);
            }
        } else {
            if (func_08864348(106.0f, p + 0x80, 0)) {
                if (--*(s32 *)(p + 0x414) <= 0) {
                    *(u8 *)(p + 0x1D5) += 1;
                    *(s32 *)(p + 0x414) = D_09D3A719_em54[idx * 2];
                    func_09AC5228(p, 0x33, 0, 0);
                }
            }
        }
        break;
    case 2:
        if (func_08864348(20.0f, p + 0x80, 0)) {
            if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
                switch (arg & 0xF) {
                case 0:
                    func_09C9BF10(1.0f, p, 0xA, 0x2000, 0);
                    func_09D213D0_em54(p, 0x25, 2, 1, 0x2000, 0);
                    break;
                case 1:
                    switch (*(s32 *)(p + 0x414)) {
                    case 3:
                    func_09C9BF10(1.0f, p, 0x12, 0x1555, 0xF1C8);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x1555, 0xF1C8);
                    break;
                    case 2:
                    func_09C9BF10(1.0f, p, 0x12, 0x11C7, 0);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x11C7, 0);
                    break;
                    case 1:
                    func_09C9BF10(1.0f, p, 0x12, 0x1555, 0xE39);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x1555, 0xE39);
                    break;
                    }
                    break;
                case 2:
                    func_09C9BF10(1.0f, p, 0xA, 0x2000, 0);
                    func_09D213D0_em54(p, 0x25, 2, 2, 0x2000, 0);
                    break;
                case 3:
                    switch (*(s32 *)(p + 0x414)) {
                    case 3:
                    case 1:
                    case 2:
                    func_09C9BF10(1.0f, p, 0xA, 0x11C7, 0);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x11C7, 0);
                    break;
                    }
                    break;
                case 4:
                    func_09C9BF10(1.0f, p, 0xA, 0x11C7, 0);
                    func_09D213D0_em54(p, 0x25, 1, 0, 0x11C7, 0);
                    break;
                }
            }
        }
        if (func_08864348(46.0f, p + 0x80, 0)) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x2D, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (arg & 0x10) {
                func_09D21200_em54(p, 0);
            } else {
                func_09D211F8_em54(p, 0, 0);
            }
        }
        break;
    }
    floor = *(f32 *)(p + 0x2CC);
    if (*(f32 *)(p + 0x204) < floor) {
        *(f32 *)(p + 0x204) = floor;
    }
}
