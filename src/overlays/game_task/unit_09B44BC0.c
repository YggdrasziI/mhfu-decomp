/* unit_09B44BC0: 0x09B44BC0-0x09B47E70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44BC0_game_task, and its jump
 * table jtbl_09C0F148_game_task (0x09C0F148, 89 words + 1 zero pad word,
 * cases 0x3E9-0x441).
 */

/* func_09B44BC0_game_task: refreshes +0x40C, then dispatches
 * func_09ACB520_game_task / func_09ACB888_game_task / func_09ACB6A8_game_task
 * calls per state (+0x790+0x44). Offsets are raw. */

#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern s32 D_08A62D8C;
extern s32 func_08865BAC(char *);
extern s32 func_0888080C(s32 arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(s32, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(char *p, s32 n, s32 a, s32 b);
extern s32 func_09ACB6A8_game_task(char *o, s32 frame, s32 id, s32 node);
extern s32 func_09ACB888_game_task(char *self, s32 n, s32 a, s32 b, s32 c);

void func_09B44BC0_game_task(char *p) {
    char *s = p + 0x790;

    if ((u8)func_08865BAC(p) == 1) {
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 2);
        } else {
            *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 1);
        }
    }
    switch (*(s16 *)(s + 0x44)) {
    case 0x3E9:
    case 0x3EA:
        break;
    case 0x3EB:
        func_09ACB520_game_task(p, 0x2C, 0, 9);
        func_09ACB520_game_task(p, 0x6A, 0, 0xE);
        func_09ACB520_game_task(p, 0x9E, 0, 9);
        func_09ACB520_game_task(p, 0x30, 3, 0x1B);
        func_09ACB520_game_task(p, 0x5E, 3, 0x17);
        func_09ACB520_game_task(p, 0x90, 3, 0x1B);
        break;
    case 0x3ED:
        func_09ACB520_game_task(p, 0x16, func_0888553C(D_08A62D8C, 0x19, 2, 0x19, 2), 0x13);
        func_09ACB520_game_task(p, 0x12, 0, 9);
        func_09ACB520_game_task(p, 0x32, 0, 0xE);
        func_09ACB520_game_task(p, 0x52, 6, 9);
        func_09ACB520_game_task(p, 0xE, 3, 0x1B);
        func_09ACB520_game_task(p, 0x32, 3, 0x17);
        func_09ACB520_game_task(p, 0x50, 3, 0x1B);
        break;
    case 0x3EE:
        func_09ACB520_game_task(p, 0x16, func_0888553C(D_08A62D8C, 0x19, 2, 0x19, 2), 0x13);
        func_09ACB520_game_task(p, 0x12, 0, 0xE);
        func_09ACB520_game_task(p, 0x32, 0, 9);
        func_09ACB520_game_task(p, 0x52, 6, 0xE);
        func_09ACB520_game_task(p, 0xE, 3, 0x17);
        func_09ACB520_game_task(p, 0x32, 3, 0x1B);
        func_09ACB520_game_task(p, 0x50, 3, 0x17);
        break;
    case 0x3EF:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x2C, 1, 0x2C, 2), 0x13);
        func_09ACB520_game_task(p, 0x14, 0, 0xE);
        func_09ACB520_game_task(p, 0x1A, 2, 9);
        func_09ACB520_game_task(p, 0xE, 3, 0x17);
        func_09ACB520_game_task(p, 0x1C, 3, 0x1B);
        func_09ACB520_game_task(p, 0x26, 3, 0x17);
        break;
    case 0x3F0:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x2C, 1, 0x2C, 2), 0x13);
        func_09ACB520_game_task(p, 0x14, 0, 9);
        func_09ACB520_game_task(p, 0x1A, 2, 0xE);
        func_09ACB520_game_task(p, 0xE, 3, 0x1B);
        func_09ACB520_game_task(p, 0x1C, 3, 0x17);
        func_09ACB520_game_task(p, 0x26, 3, 0x1B);
        break;
    case 0x3F1:
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            func_09ACB520_game_task(p, 0xA, 0x2D, 0x13);
            func_09ACB520_game_task(p, 0x46, 0x2D, 0x13);
        }
        func_09ACB520_game_task(p, 0xA, 1, 9);
        func_09ACB520_game_task(p, 0x2E, 0, 0xE);
        func_09ACB520_game_task(p, 0x44, 0, 9);
        func_09ACB520_game_task(p, 0x68, 0, 0xE);
        func_09ACB520_game_task(p, 0xE, 3, 0x1B);
        func_09ACB520_game_task(p, 0x12, 0x12, 0x17);
        func_09ACB520_game_task(p, 0x2C, 3, 0x17);
        func_09ACB520_game_task(p, 0x4A, 0x12, 0x17);
        func_09ACB520_game_task(p, 0x4C, 3, 0x1B);
        func_09ACB520_game_task(p, 0x6C, 3, 0x17);
        break;
    case 0x3F2:
        func_09ACB520_game_task(p, 4, 0x1D, 0x13);
        func_09ACB520_game_task(p, 0xC, 0x14, 3);
        func_09ACB520_game_task(p, 0xE, 5, 0x17);
        func_09ACB520_game_task(p, 0x1C, 2, 9);
        func_09ACB520_game_task(p, 0x20, 1, 0xE);
        func_09ACB520_game_task(p, 0x42, 1, 9);
        func_09ACB520_game_task(p, 0x54, 0, 0xE);
        func_09ACB520_game_task(p, 0x60, 0, 9);
        func_09ACB520_game_task(p, 0x22, 5, 0x1B);
        func_09ACB520_game_task(p, 0x26, 4, 0x17);
        func_09ACB520_game_task(p, 0x3E, 4, 0x1B);
        func_09ACB520_game_task(p, 0x52, 3, 0x17);
        func_09ACB520_game_task(p, 0x60, 3, 0x1B);
        break;
    case 0x3F4:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x1D, 1, 0x1E, 1), 0x13);
        func_09ACB520_game_task(p, 0xC, 0x14, 3);
        func_09ACB520_game_task(p, 0xE, 5, 0x17);
        func_09ACB520_game_task(p, 0x20, 2, 9);
        func_09ACB520_game_task(p, 0x40, 0, 0xE);
        func_09ACB520_game_task(p, 0x1E, 5, 0x1B);
        break;
    case 0x3F6:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x1D, 1, 0x1E, 1), 0x13);
        func_09ACB520_game_task(p, 0xC, 0x14, 3);
        func_09ACB520_game_task(p, 0xE, 5, 0x1B);
        func_09ACB520_game_task(p, 0x20, 2, 0xE);
        func_09ACB520_game_task(p, 0x40, 0, 9);
        func_09ACB520_game_task(p, 0x1E, 5, 0x17);
        break;
    case 0x3F5:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x1D, 4, 0x1E, 4), 0x13);
        func_09ACB520_game_task(p, 8, 0x13, 3);
        func_09ACB520_game_task(p, 0xC, 0xC, 3);
        func_09ACB520_game_task(p, 0xE, 5, 0x17);
        func_09ACB520_game_task(p, 0x20, 2, 9);
        func_09ACB520_game_task(p, 0x40, 0, 0xE);
        func_09ACB520_game_task(p, 0x1E, 5, 0x1B);
        func_09ACB520_game_task(p, 0x50, 6, 9);
        break;
    case 0x3F7:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x1D, 4, 0x1E, 4), 0x13);
        func_09ACB520_game_task(p, 8, 0x13, 3);
        func_09ACB520_game_task(p, 0xC, 0xC, 3);
        func_09ACB520_game_task(p, 0xE, 5, 0x1B);
        func_09ACB520_game_task(p, 0x20, 2, 0xE);
        func_09ACB520_game_task(p, 0x40, 0, 9);
        func_09ACB520_game_task(p, 0x1E, 5, 0x17);
        func_09ACB520_game_task(p, 0x50, 6, 0xE);
        break;
    case 0x3F8:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x1D, 1, 0x1E, 1), 0x13);
        func_09ACB520_game_task(p, 0xC, 0x14, 3);
        func_09ACB520_game_task(p, 0xC, 0xC, 3);
        func_09ACB520_game_task(p, 0xE, 5, 0x17);
        func_09ACB520_game_task(p, 0x2A, 3, 0xE);
        func_09ACB520_game_task(p, 0x2E, 1, 9);
        func_09ACB520_game_task(p, 0x58, 1, 9);
        func_09ACB520_game_task(p, 0x26, 5, 0x17);
        func_09ACB520_game_task(p, 0x2A, 4, 0x1B);
        func_09ACB520_game_task(p, 0x34, 4, 0x17);
        break;
    case 0x3F9:
        if (*(u8 *)(p + 0x1E8) == 0x3D) {
            func_09ACB888_game_task(p, 0x16, 0x36, 0x13, 8);
            func_09ACB520_game_task(p, 4, 6, 9);
            func_09ACB520_game_task(p, 8, 0x12, 9);
            func_09ACB520_game_task(p, 8, 3, 0x1B);
            func_09ACB520_game_task(p, 0x32, 5, 0x1B);
            func_09ACB520_game_task(p, 0x34, 4, 0x17);
            func_09ACB520_game_task(p, 0x34, 0x14, 3);
        } else {
            func_09ACB888_game_task(p, 0x16, 0x36, 0x13, 8);
            func_09ACB888_game_task(p, 0x36, 0x24, 0x13, 8);
            func_09ACB888_game_task(p, 0x36, 0x3F, 0x13, 8);
            func_09ACB888_game_task(p, 0x46, 0x40, 0x13, 8);
            func_09ACB520_game_task(p, 4, 6, 9);
            func_09ACB520_game_task(p, 8, 0x12, 9);
            func_09ACB520_game_task(p, 8, 3, 0x1B);
            func_09ACB520_game_task(p, 0x32, 5, 0x1B);
            func_09ACB520_game_task(p, 0x34, 4, 0x17);
            func_09ACB520_game_task(p, 0x34, 0x14, 3);
        }
        break;
    case 0x3FB:
        func_09ACB520_game_task(p, 2, 0x1E, 0x13);
        func_09ACB520_game_task(p, 0x28, func_0888553C(D_08A62D8C, 0x1D, 3, 0x1E, 1), 0x13);
        func_09ACB520_game_task(p, 0x16, 2, 9);
        func_09ACB520_game_task(p, 0x18, 1, 0xE);
        func_09ACB520_game_task(p, 0x38, 2, 9);
        func_09ACB520_game_task(p, 0x3A, 1, 0xE);
        func_09ACB520_game_task(p, 0x1E, 5, 0x17);
        func_09ACB520_game_task(p, 0x20, 4, 0x1B);
        func_09ACB520_game_task(p, 8, 5, 0x17);
        func_09ACB520_game_task(p, 0x24, 5, 0x17);
        break;
    case 0x3FC:
        func_09ACB520_game_task(p, 0xC, 0x37, 0x13);
        func_09ACB520_game_task(p, 8, 8, 3);
        func_09ACB520_game_task(p, 6, 2, 9);
        func_09ACB520_game_task(p, 0x44, 0, 9);
        func_09ACB520_game_task(p, 0x5E, 6, 0xE);
        func_09ACB520_game_task(p, 0x64, 3, 0x17);
        break;
    case 0x3FD:
        func_09ACB520_game_task(p, 0x12, 0x10, 0xE);
        func_09ACB520_game_task(p, 0x40, 0x10, 9);
        func_09ACB520_game_task(p, 0x5A, 0x11, 9);
        func_09ACB520_game_task(p, 0x68, 0x11, 0xE);
        func_09ACB520_game_task(p, 0x76, 0x11, 9);
        func_09ACB520_game_task(p, 0x84, 0x11, 0xE);
        func_09ACB520_game_task(p, 0x92, 0x12, 9);
        func_09ACB520_game_task(p, 0x9E, 0x12, 9);
        break;
    case 0x3FE:
        if (*(u8 *)(p + 0x1E8) == 0x3D) {
            func_09ACB888_game_task(p, 4, 0xD, 0x12, 3);
            func_09ACB888_game_task(p, 4, 0x1A, 0x13, 3);
            func_09ACB520_game_task(p, 0x58, 0x2C, 0x13);
            func_09ACB520_game_task(p, 4, 0x14, 0x12);
            func_09ACB520_game_task(p, 0x34, 2, 9);
            func_09ACB520_game_task(p, 0x3C, 1, 0xE);
            func_09ACB520_game_task(p, 0x82, 6, 9);
            func_09ACB520_game_task(p, 0x92, 0, 0xE);
            func_09ACB520_game_task(p, 0x38, 5, 0x17);
            func_09ACB520_game_task(p, 0x3C, 4, 0x1B);
            func_09ACB520_game_task(p, 0x7A, 3, 0x1B);
            func_09ACB520_game_task(p, 0x38, 8, 0x1B);
        } else {
            if (*(u8 *)(p + 0x298) == 0 && *(u8 *)(p + 0x299) == 0xE) {
                func_09ACB520_game_task(p, 0x14, 0x14, 0x12);
                func_09ACB520_game_task(p, 0x12, 7, 0x12);
                func_09ACB520_game_task(p, 0x12, 0x1A, 0x13);
                func_09ACB520_game_task(p, 0x58, 0x2C, 0x13);
                func_09ACB520_game_task(p, 0x12, 0x14, 0x12);
                func_09ACB520_game_task(p, 0x34, 2, 9);
                func_09ACB520_game_task(p, 0x3C, 1, 0xE);
                func_09ACB520_game_task(p, 0x82, 6, 9);
                func_09ACB520_game_task(p, 0x92, 0, 0xE);
                func_09ACB520_game_task(p, 0x38, 5, 0x17);
                func_09ACB520_game_task(p, 0x3C, 4, 0x1B);
                func_09ACB520_game_task(p, 0x7A, 3, 0x1B);
                func_09ACB520_game_task(p, 0x38, 8, 0x1B);
            } else {
                func_09ACB520_game_task(p, 4, 0x14, 0x12);
                func_09ACB520_game_task(p, 6, 0x17, 0x12);
                func_09ACB520_game_task(p, 4, 7, 0x12);
                func_09ACB520_game_task(p, 4, 0x1A, 0x13);
                func_09ACB520_game_task(p, 0x58, 0x2C, 0x13);
                func_09ACB520_game_task(p, 0x34, 2, 9);
                func_09ACB520_game_task(p, 0x3C, 1, 0xE);
                func_09ACB520_game_task(p, 0x82, 6, 9);
                func_09ACB520_game_task(p, 0x92, 0, 0xE);
                func_09ACB520_game_task(p, 0x38, 5, 0x17);
                func_09ACB520_game_task(p, 0x3C, 4, 0x1B);
                func_09ACB520_game_task(p, 0x7A, 3, 0x1B);
                func_09ACB520_game_task(p, 0x38, 8, 0x1B);
            }
        }
        break;
    case 0x3FF:
        func_09ACB520_game_task(p, 0x2C, 1, 9);
        func_09ACB520_game_task(p, 0x24, 3, 0x1B);
        break;
    case 0x407:
        func_09ACB520_game_task(p, 2, 0x2A, 0x13);
        func_09ACB520_game_task(p, 0x64, 0x29, 0x13);
        func_09ACB520_game_task(p, 0xA2, 0x2A, 0x13);
        func_09ACB520_game_task(p, 0x104, 0x29, 0x13);
        break;
    case 0x408:
        func_09ACB520_game_task(p, 2, 0x10, 3);
        func_09ACB520_game_task(p, 2, 0x2B, 0x13);
        func_09ACB520_game_task(p, 0x82, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x1E, 0, 9);
        func_09ACB520_game_task(p, 0x8C, 0, 9);
        func_09ACB520_game_task(p, 0xA0, 6, 0xE);
        func_09ACB520_game_task(p, 0x4C, 3, 0x17);
        func_09ACB520_game_task(p, 0x6E, 3, 0x17);
        break;
    case 0x409:
        func_09ACB520_game_task(p, 0x28, 0x33, 0x13);
        func_09ACB520_game_task(p, 0xA0, 0x29, 0x13);
        func_09ACB520_game_task(p, 0xDC, 0x2A, 0x13);
        func_09ACB520_game_task(p, 0x3E, 6, 0xE);
        func_09ACB520_game_task(p, 0x42, 0x12, 0xE);
        func_09ACB520_game_task(p, 0x54, 8, 0xB);
        func_09ACB520_game_task(p, 0x76, 0x10, 0xB);
        func_09ACB520_game_task(p, 0x94, 1, 9);
        func_09ACB520_game_task(p, 0xA4, 4, 0x17);
        break;
    case 0x40A:
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            func_09ACB520_game_task(p, 4, 0x32, 0x13);
        }
        func_09ACB520_game_task(p, 0x3C, 0x33, 0x13);
        func_09ACB520_game_task(p, 4, 6, 0x1B);
        func_09ACB520_game_task(p, 0x3A, 6, 9);
        func_09ACB520_game_task(p, 0xA2, 0x10, 0xB);
        func_09ACB520_game_task(p, 0xB4, 7, 3);
        break;
    case 0x410:
        func_09ACB520_game_task(p, 0x3C, 0x61, 0x13);
        func_09ACB520_game_task(p, 2, 0x1C, 0x13);
        func_09ACB520_game_task(p, 0x1C, 3, 0x1B);
        func_09ACB520_game_task(p, 0x28, 1, 9);
        func_09ACB520_game_task(p, 0x28, 1, 0xE);
        func_09ACB520_game_task(p, 0x42, 5, 0x1B);
        func_09ACB520_game_task(p, 0x42, 0x14, 3);
        func_09ACB520_game_task(p, 0x58, 0xC, 0xE);
        func_09ACB520_game_task(p, 0x58, 0x3D, 0xE);
        func_09ACB520_game_task(p, 0x5E, 8, 0xB);
        func_09ACB520_game_task(p, 0x72, 0x11, 0xB);
        break;
    case 0x411:
        func_09ACB520_game_task(p, 0x14, 0x38, 0x13);
        func_09ACB520_game_task(p, 4, 2, 9);
        func_09ACB520_game_task(p, 4, 5, 0x1B);
        func_09ACB520_game_task(p, 0x36, 0, 9);
        func_09ACB520_game_task(p, 0x46, 0, 0xE);
        func_09ACB520_game_task(p, 0x24, 3, 0x1B);
        func_09ACB520_game_task(p, 0x2C, 3, 0x17);
        break;
    case 0x412:
        func_09ACB520_game_task(p, 2, 0x5C, 0x13);
        func_09ACB520_game_task(p, 4, 0x13, 0xE);
        break;
    case 0x413:
        func_09ACB520_game_task(p, 2, 0x36, 0x13);
        func_09ACB520_game_task(p, 0x2E, 0x35, 0x13);
        func_09ACB520_game_task(p, 8, 0x15, 0xE);
        func_09ACB520_game_task(p, 0x12, 0xA, 0xE);
        func_09ACB520_game_task(p, 0x58, 6, 0xE);
        func_09ACB520_game_task(p, 0x2E, 6, 9);
        func_09ACB520_game_task(p, 0x60, 1, 0x1B);
        func_09ACB520_game_task(p, 0x22, 3, 0x1B);
        func_09ACB520_game_task(p, 0x4E, 3, 0x17);
        func_09ACB520_game_task(p, 0x58, 3, 0x1B);
        break;
    case 0x414:
        func_09ACB520_game_task(p, 2, 0x36, 0x13);
        func_09ACB520_game_task(p, 0x2E, 0x35, 0x13);
        func_09ACB520_game_task(p, 8, 0x15, 9);
        func_09ACB520_game_task(p, 0x12, 0xA, 9);
        func_09ACB520_game_task(p, 0x58, 6, 9);
        func_09ACB520_game_task(p, 0x2E, 6, 0xE);
        func_09ACB520_game_task(p, 0x60, 1, 0x17);
        func_09ACB520_game_task(p, 0x22, 3, 0x17);
        func_09ACB520_game_task(p, 0x4E, 3, 0x1B);
        func_09ACB520_game_task(p, 0x58, 3, 0x17);
        break;
    case 0x416:
        func_09ACB520_game_task(p, 0x37, 0x39, 0x13);
        func_09ACB520_game_task(p, 0x14, 1, 9);
        func_09ACB520_game_task(p, 0x32, 0x13, 0xE);
        func_09ACB520_game_task(p, 0x3E, 0x15, 0xE);
        func_09ACB520_game_task(p, 0x64, 1, 0xE);
        func_09ACB520_game_task(p, 0x9C, 0, 0xE);
        func_09ACB520_game_task(p, 0xAE, 0, 9);
        func_09ACB520_game_task(p, 0xA, 3, 0x17);
        func_09ACB520_game_task(p, 0x2C, 3, 0x1B);
        func_09ACB520_game_task(p, 0x60, 6, 0x1B);
        break;
    case 0x417:
        func_09ACB520_game_task(p, 4, 0x2F, 0x13);
        func_09ACB520_game_task(p, 0x58, 0x2E, 0x13);
        func_09ACB520_game_task(p, 0xBA, 0x2C, 0x13);
        func_09ACB520_game_task(p, 0x62, 8, 3);
        func_09ACB520_game_task(p, 0x62, 0x17, 3);
        func_09ACB520_game_task(p, 0x3C, 0x12, 0xE);
        func_09ACB520_game_task(p, 0x62, 0x13, 9);
        func_09ACB520_game_task(p, 0x64, 0x15, 0xE);
        func_09ACB520_game_task(p, 0x8C, 5, 9);
        func_09ACB520_game_task(p, 0xC2, 0, 0xE);
        func_09ACB520_game_task(p, 0x14, 4, 0x17);
        func_09ACB520_game_task(p, 0x18, 3, 0x1B);
        func_09ACB520_game_task(p, 0x8C, 5, 0x17);
        func_09ACB520_game_task(p, 0x8E, 4, 0x1B);
        func_09ACB520_game_task(p, 0xBA, 3, 0x17);
        break;
    case 0x418:
        func_09ACB520_game_task(p, 8, 0x1B, 0x13);
        func_09ACB520_game_task(p, 6, 0x14, 3);
        func_09ACB520_game_task(p, 0x1A, 2, 9);
        func_09ACB520_game_task(p, 0x1E, 1, 0xE);
        func_09ACB520_game_task(p, 0x38, 0, 9);
        func_09ACB520_game_task(p, 0x48, 0, 0xE);
        func_09ACB520_game_task(p, 0x54, 6, 9);
        func_09ACB520_game_task(p, 0x24, 4, 0x17);
        func_09ACB520_game_task(p, 0x28, 3, 0x1B);
        func_09ACB520_game_task(p, 0x50, 3, 0x17);
        break;
    case 0x419:
        func_09ACB520_game_task(p, 0x12, 0x2E, 0x13);
        func_09ACB520_game_task(p, 0xC, 0xD, 3);
        func_09ACB520_game_task(p, 0xC, 9, 0x12);
        func_09ACB520_game_task(p, 0x16, 0x14, 0x17);
        func_09ACB520_game_task(p, 0x3C, 0xC, 0xE);
        func_09ACB520_game_task(p, 0x3C, 0x15, 9);
        func_09ACB520_game_task(p, 0x70, 8, 3);
        func_09ACB520_game_task(p, 0x6C, 2, 0xE);
        func_09ACB520_game_task(p, 0x70, 1, 9);
        func_09ACB520_game_task(p, 0x6A, 4, 0x17);
        func_09ACB520_game_task(p, 0x6E, 5, 0x1B);
        func_09ACB520_game_task(p, 0x9C, 0x38, 0x13);
        func_09ACB520_game_task(p, 0xAE, 0, 0xE);
        func_09ACB520_game_task(p, 0xB6, 0, 0xE);
        func_09ACB520_game_task(p, 0xB0, 3, 0x1B);
        func_09ACB520_game_task(p, 0xB4, 3, 0x17);
        break;
    case 0x41B:
        if (*(u8 *)(p + 0x1E8) == 0x3D) {
            func_09ACB520_game_task(p, 0x18, 0x37, 0x13);
            func_09ACB520_game_task(p, 0x48, 0x38, 0x13);
            func_09ACB520_game_task(p, 0x68, 0x36, 0x13);
            func_09ACB520_game_task(p, 0xA8, 0x3C, 0x13);
            func_09ACB520_game_task(p, 0x52, 0, 9);
            func_09ACB520_game_task(p, 0x56, 0, 0xE);
            func_09ACB520_game_task(p, 0x88, 2, 9);
            func_09ACB520_game_task(p, 0x8E, 2, 0xE);
            func_09ACB520_game_task(p, 0xC2, 1, 9);
            func_09ACB520_game_task(p, 0x1C, 3, 0x1B);
            func_09ACB520_game_task(p, 0xC0, 4, 0x1B);
        } else {
            func_09ACB520_game_task(p, 8, 0x37, 0x13);
            func_09ACB520_game_task(p, 0x48, 0x38, 0x13);
            func_09ACB520_game_task(p, 0x68, 0x36, 0x13);
            func_09ACB520_game_task(p, 0xA8, 0x1B, 0x13);
            func_09ACB520_game_task(p, 0x52, 0, 9);
            func_09ACB520_game_task(p, 0x56, 0, 0xE);
            func_09ACB520_game_task(p, 0x88, 2, 9);
            func_09ACB520_game_task(p, 0x8E, 2, 0xE);
            func_09ACB520_game_task(p, 0xC2, 1, 9);
            func_09ACB520_game_task(p, 0x1C, 3, 0x1B);
            func_09ACB520_game_task(p, 0xC0, 4, 0x1B);
        }
        break;
    case 0x41C:
        if (*(u8 *)(p + 0x1E8) == 0x3D) {
            func_09ACB520_game_task(p, 4, 0x36, 0x13);
            func_09ACB520_game_task(p, 0x32, 0x3C, 0x13);
            func_09ACB520_game_task(p, 0x38, 3, 0x1B);
            func_09ACB520_game_task(p, 0x3A, 2, 9);
            func_09ACB520_game_task(p, 0x40, 1, 0xE);
        } else {
            func_09ACB888_game_task(p, 0x1E, 0x63, 0x13, 8);
            func_09ACB888_game_task(p, 0x3C, 0x3F, 0x13, 8);
            func_09ACB520_game_task(p, 0x78, 0x2C, 0x13);
            func_09ACB520_game_task(p, 8, 6, 9);
            func_09ACB520_game_task(p, 0x72, 1, 9);
            func_09ACB520_game_task(p, 0x76, 0, 0xE);
            func_09ACB520_game_task(p, 0x9A, 0, 9);
            func_09ACB520_game_task(p, 0x9C, 0, 0xE);
            func_09ACB520_game_task(p, 0x14, 3, 0x17);
            func_09ACB520_game_task(p, 0x8E, 3, 0x1B);
            func_09ACB520_game_task(p, 0xA4, 3, 0x1B);
        }
        break;
    case 0x41D:
        func_09ACB520_game_task(p, 4, 0x2B, 0x13);
        func_09ACB520_game_task(p, 0x6A, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x100, 0x19, 0x13);
        func_09ACB520_game_task(p, 0x168, 0x2B, 0x13);
        func_09ACB520_game_task(p, 0x8A, 0, 0xE);
        func_09ACB520_game_task(p, 0xB0, 0, 9);
        func_09ACB520_game_task(p, 0xDA, 6, 0xE);
        func_09ACB520_game_task(p, 0xF0, 6, 9);
        func_09ACB520_game_task(p, 0x1B0, 0, 0xE);
        func_09ACB520_game_task(p, 0x1C8, 6, 9);
        func_09ACB520_game_task(p, 0x66, 3, 0x17);
        func_09ACB520_game_task(p, 0x8C, 3, 0x1B);
        func_09ACB520_game_task(p, 0x1CA, 3, 0x1B);
        break;
    case 0x41E:
        func_09ACB520_game_task(p, 4, 0x2B, 0x13);
        func_09ACB520_game_task(p, 0x6A, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x100, 0x19, 0x13);
        func_09ACB520_game_task(p, 0x168, 0x2B, 0x13);
        func_09ACB520_game_task(p, 0x8A, 0, 9);
        func_09ACB520_game_task(p, 0xB0, 0, 0xE);
        func_09ACB520_game_task(p, 0xDA, 6, 9);
        func_09ACB520_game_task(p, 0xF0, 6, 0xE);
        func_09ACB520_game_task(p, 0x1B0, 0, 9);
        func_09ACB520_game_task(p, 0x1C8, 6, 0xE);
        func_09ACB520_game_task(p, 0x66, 3, 0x1B);
        func_09ACB520_game_task(p, 0x8C, 3, 0x17);
        func_09ACB520_game_task(p, 0x1CA, 3, 0x17);
        break;
    case 0x41F:
        func_09ACB520_game_task(p, 0x3C, 0x23, 0x13);
        func_09ACB520_game_task(p, 0x10, 6, 9);
        func_09ACB520_game_task(p, 0x24, 0, 0xE);
        func_09ACB520_game_task(p, 0x78, 6, 0xE);
        func_09ACB520_game_task(p, 0x1A, 3, 0x1B);
        func_09ACB520_game_task(p, 0x2E, 3, 0x17);
        func_09ACB6A8_game_task(p, 0x36, 0x2E, 0x13);
        func_09ACB6A8_game_task(p, 0x7C, 0x2E, 0x13);
        func_09ACB6A8_game_task(p, 0xA2, 0x2E, 0x13);
        func_09ACB6A8_game_task(p, 0xC6, 0x2E, 0x13);
        break;
    case 0x420:
        func_09ACB520_game_task(p, 0x32, 0x2C, 0x13);
        func_09ACB520_game_task(p, 0x3E, 0, 0xE);
        func_09ACB520_game_task(p, 0x6C, 6, 9);
        func_09ACB520_game_task(p, 0x4A, 3, 0x17);
        func_09ACB520_game_task(p, 0x7A, 3, 0x1B);
        break;
    case 0x421:
        func_09ACB520_game_task(p, 4, 0x2B, 0x13);
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            func_09ACB520_game_task(p, 0x18, 0x3E, 0x13);
        }
        func_09ACB520_game_task(p, 0x36, 0x3D, 0x13);
        func_09ACB520_game_task(p, 0x5E, 0x3D, 0x13);
        func_09ACB520_game_task(p, 0x7E, 0x3D, 0x13);
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            func_09ACB520_game_task(p, 0xB8, 0x3E, 0x13);
        }
        func_09ACB520_game_task(p, 0x122, 0x3D, 0x13);
        func_09ACB520_game_task(p, 0x140, 0x3D, 0x13);
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            func_09ACB520_game_task(p, 0x186, 0x3E, 0x13);
        }
        func_09ACB520_game_task(p, 0x12, 0, 9);
        func_09ACB520_game_task(p, 0x22, 6, 0xE);
        func_09ACB520_game_task(p, 0x38, 0, 0xE);
        func_09ACB520_game_task(p, 0x16C, 6, 9);
        func_09ACB520_game_task(p, 0xA, 3, 0x1B);
        func_09ACB520_game_task(p, 0x34, 3, 0x17);
        break;
    case 0x422:
        func_09ACB520_game_task(p, 0x36, 0x2C, 0x13);
        func_09ACB520_game_task(p, 0x3C, 0, 9);
        func_09ACB520_game_task(p, 0x64, 0, 0xE);
        func_09ACB520_game_task(p, 0x6C, 3, 0x17);
        func_09ACB520_game_task(p, 0x7C, 3, 0x1B);
        break;
    case 0x423:
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            func_09ACB888_game_task(p, 0x3A, 0x4C, 0x13, 8);
            func_09ACB888_game_task(p, 0xAA, 0x3F, 0x13, 8);
        }
        func_09ACB520_game_task(p, 0x24, 6, 9);
        func_09ACB520_game_task(p, 0x94, 1, 9);
        func_09ACB520_game_task(p, 0xA2, 0, 0xE);
        func_09ACB520_game_task(p, 0x94, 1, 0x17);
        func_09ACB520_game_task(p, 0xA2, 3, 0x1B);
        break;
    case 0x424:
        func_09ACB520_game_task(p, 4, 0x50, 0x13);
        func_09ACB520_game_task(p, 0x8E, 0x2C, 0x13);
        func_09ACB520_game_task(p, 0x56, 9, 9);
        func_09ACB520_game_task(p, 0x5E, 2, 0xE);
        func_09ACB520_game_task(p, 0xA0, 2, 9);
        func_09ACB520_game_task(p, 0xA2, 1, 0xE);
        func_09ACB520_game_task(p, 0x16, 4, 0x17);
        func_09ACB520_game_task(p, 0x1C, 3, 0x1B);
        func_09ACB520_game_task(p, 0x42, 4, 0x1B);
        func_09ACB520_game_task(p, 0x4C, 3, 0x17);
        func_09ACB520_game_task(p, 0x8A, 4, 0x17);
        func_09ACB520_game_task(p, 0xA6, 3, 0x1B);
        break;
    case 0x425:
        func_09ACB520_game_task(p, 4, func_0888553C(D_08A62D8C, 0x48, 4, 0x47, 4), 0x13);
        func_09ACB520_game_task(p, 0x28, 0x23, 0x13);
        func_09ACB520_game_task(p, 0x16, 1, 9);
        func_09ACB520_game_task(p, 0x18, 0, 0xE);
        func_09ACB520_game_task(p, 0x44, 1, 9);
        func_09ACB520_game_task(p, 0x4E, 0, 0xE);
        func_09ACB520_game_task(p, 0x16, 4, 0x1B);
        func_09ACB520_game_task(p, 0x3E, 3, 0x1B);
        break;
    case 0x426:
        func_09ACB520_game_task(p, 4, 0x48, 0x13);
        func_09ACB520_game_task(p, 0x28, 0x26, 0x13);
        func_09ACB520_game_task(p, 0x50, 0x23, 0x13);
        func_09ACB520_game_task(p, 0xA4, 0x19, 0x13);
        func_09ACB520_game_task(p, 6, 0, 9);
        func_09ACB520_game_task(p, 0x18, 1, 0xE);
        func_09ACB520_game_task(p, 0x4C, 6, 9);
        func_09ACB520_game_task(p, 0x50, 6, 0xE);
        func_09ACB520_game_task(p, 0xB2, 0, 0xE);
        func_09ACB520_game_task(p, 0xC6, 0, 9);
        func_09ACB520_game_task(p, 0xA, 3, 0x1B);
        func_09ACB520_game_task(p, 0xA4, 3, 0x17);
        break;
    case 0x427:
        func_09ACB520_game_task(p, 4, 0x51, 0x13);
        func_09ACB520_game_task(p, 0x2C, 0x20, 0x13);
        func_09ACB520_game_task(p, 0x44, 0x11, 6);
        func_09ACB520_game_task(p, 0x6A, 2, 0xE);
        func_09ACB520_game_task(p, 0x6A, 7, 3);
        func_09ACB520_game_task(p, 0x74, 4, 9);
        func_09ACB520_game_task(p, 0x24, 0x12, 0x17);
        break;
    case 0x428:
        func_09ACB520_game_task(p, 6, 0x54, 0x13);
        func_09ACB520_game_task(p, 0x10, 6, 0xE);
        func_09ACB520_game_task(p, 0x2A, 2, 0xE);
        func_09ACB520_game_task(p, 0x38, 0, 0xE);
        func_09ACB520_game_task(p, 4, 0x12, 0x17);
        func_09ACB520_game_task(p, 0x2C, 3, 0x17);
        func_09ACB520_game_task(p, 0x38, 3, 0x1B);
        func_09ACB520_game_task(p, 0x4E, 3, 0x1B);
        break;
    case 0x429:
        func_09ACB520_game_task(p, 4, 0x48, 0x13);
        func_09ACB520_game_task(p, 0x32, 0x4E, 0x13);
        func_09ACB520_game_task(p, 0x7C, 0x25, 0x13);
        func_09ACB520_game_task(p, 0x1A, 1, 9);
        func_09ACB520_game_task(p, 0x8A, 0, 9);
        func_09ACB520_game_task(p, 0x1A, 3, 0x1B);
        func_09ACB520_game_task(p, 0xB4, 3, 0x1B);
        break;
    case 0x42A:
        func_09ACB520_game_task(p, 4, 0x4F, 0x13);
        break;
    case 0x42B:
        func_09ACB520_game_task(p, 4, 0x47, 0x13);
        func_09ACB520_game_task(p, 0xA, 8, 3);
        func_09ACB520_game_task(p, 0x14, 7, 3);
        break;
    case 0x42C:
        func_09ACB520_game_task(p, 4, 0x4F, 0x13);
        func_09ACB520_game_task(p, 0x50, 0x21, 0x13);
        func_09ACB520_game_task(p, 0xA, 6, 9);
        func_09ACB520_game_task(p, 0xAC, 2, 9);
        func_09ACB520_game_task(p, 0xB0, 0x11, 9);
        func_09ACB520_game_task(p, 0xC2, 2, 0xE);
        func_09ACB520_game_task(p, 0x16, 3, 0x17);
        func_09ACB520_game_task(p, 0x3A, 4, 0x1B);
        func_09ACB520_game_task(p, 0x7E, 4, 0x1B);
        func_09ACB520_game_task(p, 0xB0, 8, 3);
        func_09ACB520_game_task(p, 0xBC, 7, 3);
        break;
    case 0x42D:
        func_09ACB520_game_task(p, 2, 0x47, 0x13);
        func_09ACB520_game_task(p, 0x1A, 7, 3);
        func_09ACB520_game_task(p, 0x1A, 0x10, 3);
        func_09ACB520_game_task(p, 0x30, 0x12, 6);
        func_09ACB520_game_task(p, 0x4C, 7, 3);
        func_09ACB520_game_task(p, 0x4C, 2, 0xE);
        break;
    case 0x42E:
        func_09ACB520_game_task(p, 2, 0x47, 0x13);
        func_09ACB520_game_task(p, 0x1A, 7, 3);
        func_09ACB520_game_task(p, 0x1A, 0x10, 3);
        func_09ACB520_game_task(p, 0x30, 0x12, 0xB);
        func_09ACB520_game_task(p, 0x4C, 7, 3);
        func_09ACB520_game_task(p, 0x4C, 2, 9);
        break;
    case 0x42F:
        func_09ACB520_game_task(p, 2, 0x49, 0x13);
        func_09ACB520_game_task(p, 0xC, 0x11, 9);
        func_09ACB520_game_task(p, 0x34, 2, 0xE);
        func_09ACB520_game_task(p, 0x46, 0, 0xE);
        func_09ACB520_game_task(p, 0x88, 1, 0xE);
        func_09ACB520_game_task(p, 0x1A, 0x12, 0x17);
        break;
    case 0x431:
        func_09ACB520_game_task(p, 2, 0x48, 0x13);
        func_09ACB520_game_task(p, 8, 0x10, 0x17);
        func_09ACB520_game_task(p, 0xC, 0x12, 0x1B);
        func_09ACB520_game_task(p, 0x1C, 9, 0x17);
        func_09ACB520_game_task(p, 0x20, 7, 0x1B);
        break;
    case 0x432:
        func_09ACB520_game_task(p, 4, 0x58, 0x13);
        func_09ACB520_game_task(p, 0x2C, 0x31, 0x13);
        func_09ACB520_game_task(p, 6, 2, 0xE);
        func_09ACB520_game_task(p, 0x10, 2, 9);
        func_09ACB520_game_task(p, 0x38, 2, 0xE);
        func_09ACB520_game_task(p, 0x40, 2, 9);
        break;
    case 0x433:
        func_09ACB520_game_task(p, 4, 0x4F, 0x13);
        func_09ACB520_game_task(p, 0x60, 0x22, 0x13);
        func_09ACB520_game_task(p, 0x20, 1, 0xE);
        func_09ACB520_game_task(p, 0x56, 2, 9);
        func_09ACB520_game_task(p, 0x66, 2, 0xE);
        func_09ACB520_game_task(p, 0x68, 7, 0x13);
        break;
    case 0x434:
        func_09ACB520_game_task(p, 0x1A, 0x4B, 0x13);
        func_09ACB520_game_task(p, 0x16, 0, 9);
        func_09ACB520_game_task(p, 0x28, 6, 0xE);
        func_09ACB520_game_task(p, 0x68, 1, 9);
        break;
    case 0x435:
        func_09ACB520_game_task(p, 4, 0x51, 0x13);
        func_09ACB520_game_task(p, 0x2C, 0x20, 0x13);
        func_09ACB520_game_task(p, 0x44, 0x11, 6);
        func_09ACB520_game_task(p, 0x6A, 2, 9);
        func_09ACB520_game_task(p, 0x6A, 7, 3);
        func_09ACB520_game_task(p, 0x74, 4, 0xE);
        func_09ACB520_game_task(p, 0x24, 0x12, 0x1B);
        break;
    case 0x436:
        func_09ACB520_game_task(p, 6, 0x54, 0x13);
        func_09ACB520_game_task(p, 0x10, 6, 9);
        func_09ACB520_game_task(p, 0x2A, 2, 9);
        func_09ACB520_game_task(p, 0x38, 0, 9);
        func_09ACB520_game_task(p, 4, 0x12, 0x1B);
        func_09ACB520_game_task(p, 0x2C, 3, 0x1B);
        func_09ACB520_game_task(p, 0x38, 3, 0x17);
        func_09ACB520_game_task(p, 0x4E, 3, 0x17);
        break;
    case 0x438:
        if (*(u8 *)(p + 0x1E8) == 0x33 || *(u8 *)(p + 0x1E8) == 0x54) {
            func_09ACB520_game_task(p, 4, 0x5C, 0x13);
        }
        func_09ACB520_game_task(p, 0x5E, 0x61, 0x13);
        func_09ACB520_game_task(p, 0x64, 0x18, 0x13);
        func_09ACB520_game_task(p, 0x64, 0x18, 0x13);
        func_09ACB520_game_task(p, 2, 6, 9);
        func_09ACB520_game_task(p, 0x5A, 2, 0xE);
        func_09ACB520_game_task(p, 0x5E, 2, 0xE);
        break;
    case 0x439:
        func_09ACB520_game_task(p, 4, 0x2C, 0x13);
        func_09ACB520_game_task(p, 0x3A, 1, 9);
        func_09ACB520_game_task(p, 0x58, 1, 0xE);
        func_09ACB520_game_task(p, 0x40, 3, 0x1B);
        func_09ACB520_game_task(p, 0x5C, 3, 0x17);
        /* falls through (the original has no break here) */
    case 0x43D:
        func_09ACB520_game_task(p, 4, 0x36, 0x13);
        func_09ACB520_game_task(p, 0x32, 0x37, 0x13);
        func_09ACB520_game_task(p, 0x24, 2, 9);
        func_09ACB520_game_task(p, 0x34, 0x14, 3);
        func_09ACB520_game_task(p, 0x22, 4, 0x1B);
        func_09ACB520_game_task(p, 0x26, 3, 0x17);
        func_09ACB520_game_task(p, 0x46, 5, 0x1B);
        func_09ACB520_game_task(p, 0x4A, 4, 0x17);
        func_09ACB520_game_task(p, 0x6A, 3, 0x1B);
        func_09ACB520_game_task(p, 0x70, 3, 0x17);
        func_09ACB520_game_task(p, 0x4A, 2, 0xE);
        func_09ACB520_game_task(p, 0x4E, 1, 9);
        func_09ACB520_game_task(p, 0x6A, 0, 9);
        func_09ACB520_game_task(p, 0x70, 6, 0xE);
        break;
    case 0x43E:
        func_09ACB520_game_task(p, 2, 0x19, 0x13);
        func_09ACB520_game_task(p, 0x86, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x14, 0, 0xE);
        func_09ACB520_game_task(p, 0xC6, 6, 0xE);
        func_09ACB520_game_task(p, 0xDC, 0, 9);
        func_09ACB520_game_task(p, 0x34, 0x11, 9);
        func_09ACB520_game_task(p, 0x58, 0x11, 9);
        func_09ACB520_game_task(p, 6, 3, 0x17);
        func_09ACB520_game_task(p, 0x28, 4, 0x1B);
        func_09ACB520_game_task(p, 0xCC, 3, 0x17);
        func_09ACB520_game_task(p, 0xE2, 3, 0x1B);
        break;
    case 0x43F:
        func_09ACB520_game_task(p, 2, 0x22, 0x13);
        func_09ACB520_game_task(p, 0x6C, 0x23, 0x13);
        func_09ACB520_game_task(p, 0x4A, 1, 0xE);
        func_09ACB520_game_task(p, 0x54, 1, 9);
        func_09ACB520_game_task(p, 0xC, 3, 0x1B);
        func_09ACB520_game_task(p, 0x96, 3, 0x17);
        break;
    case 0x440:
        func_09ACB520_game_task(p, 2, 0x61, 0x13);
        func_09ACB520_game_task(p, 0x88, 0x2C, 0x13);
        func_09ACB520_game_task(p, 0x16, 9, 0xE);
        func_09ACB520_game_task(p, 0x22, 8, 9);
        func_09ACB520_game_task(p, 0x26, 0x17, 3);
        func_09ACB520_game_task(p, 0x7C, 6, 9);
        func_09ACB520_game_task(p, 0x38, 4, 0x17);
        func_09ACB520_game_task(p, 0x48, 4, 0x1B);
        func_09ACB520_game_task(p, 0x76, 3, 0x1B);
        func_09ACB520_game_task(p, 0xA4, 3, 0x17);
        break;
    case 0x441:
        func_09ACB520_game_task(p, 2, 0x36, 0x13);
        func_09ACB520_game_task(p, 0x42, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x8C, 0x39, 0x13);
        func_09ACB520_game_task(p, 0x10, 6, 9);
        func_09ACB520_game_task(p, 0x92, 2, 0xE);

    default:
        break;
    }
}
