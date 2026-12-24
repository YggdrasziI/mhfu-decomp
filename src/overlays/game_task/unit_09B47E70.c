/* unit_09B47E70: 0x09B47E70-0x09B4B0B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B47E70_game_task, and its jump
 * table jtbl_09C0F2B0_game_task (0x09C0F2B0, 88 words, cases 0x3E9-0x440).
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09B47E70_game_task: refreshes the word at +0x40C when
 * func_08865BAC returns 1, then, per motion id at +0x790+0x44, registers
 * frame events (func_09ACB520 and siblings). Branches that end with the same
 * call sequence are written in full: the compiler merges the shared tails. */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(UnkObj_A *p, s32 n, s32 a, s32 b);
extern s32 func_09ACB6A8_game_task(UnkObj_A *o, s32 frame, s32 id, s32 node);
extern s32 func_09ACB888_game_task(UnkObj_A *self, s32 n, s32 a, s32 b, s32 c);
extern s32 func_09ACBBA8_game_task(UnkObj_A *p, s32 x, s32 id, s32 arg3);

#define B(off) (*(u8 *)(p + (off)))

void func_09B47E70_game_task(char *p) {
    char *s = p + 0x790;

    if (func_08865BAC((UnkObj_A *)p) == 1) {
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 2);
        } else {
            *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 1);
        }
    }
    switch (*(s16 *)(s + 0x44)) {
    case 0x3E9:
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x53, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa0, 0x3f, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x11e, 0x40, 0x13);
        break;
    case 0x3EB:
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, func_0888553C(D_08A62D8C, 0x3f, 2, 0x3f, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x76, 3, 0x1b);
        break;
    case 0x3ED:
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, func_0888553C(D_08A62D8C, 0x40, 2, 0x41, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x52, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 3, 0x1b);
        break;
    case 0x3EE:
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, func_0888553C(D_08A62D8C, 0x40, 2, 0x41, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x52, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 3, 0x17);
        break;
    case 0x3EF:
        func_09ACB520_game_task((UnkObj_A *)p, 4, func_0888553C(D_08A62D8C, 0x3c, 1, 0x3d, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, func_0888553C(D_08A62D8C, 0x41, 1, 0x41, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x26, 3, 0x17);
        break;
    case 0x3F0:
        func_09ACB520_game_task((UnkObj_A *)p, 4, func_0888553C(D_08A62D8C, 0x3c, 1, 0x3d, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, func_0888553C(D_08A62D8C, 0x41, 1, 0x41, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x26, 3, 0x1b);
        break;
    case 0x3F1:
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            func_09ACB520_game_task((UnkObj_A *)p, 0xa, 0x4f, 0x13);
        }
        func_09ACB520_game_task((UnkObj_A *)p, 0xa, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2e, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x68, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0x12, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4a, 0x12, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6c, 3, 0x17);
        break;
    case 0x3F2:
        func_09ACB520_game_task((UnkObj_A *)p, 4, func_0888553C(D_08A62D8C, 0x2d, 6, 0x2e, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 0x14, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 5, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x28, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 9, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x58, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x68, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2e, 5, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x52, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x66, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x72, 3, 0x1b);
        break;
    case 0x3F8:
        func_09ACB520_game_task((UnkObj_A *)p, 4, func_0888553C(D_08A62D8C, 0x2d, 6, 0x2e, 2), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5c, func_0888553C(D_08A62D8C, 0x3c, 4, 0x3d, 4), 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 0x14, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, 9, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 5, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4a, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6c, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2e, 5, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3e, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 4, 0x17);
        break;
    case 0x3F9:
        func_09ACB888_game_task((UnkObj_A *)p, 0x36, 0x58, 0x13, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x23, 0x13);
        func_09ACB888_game_task((UnkObj_A *)p, 0x4e, 0xf, 0x13, 0xa);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 8, 0x12, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 8, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 5, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 0x14, 3);
        break;
    case 0x3FA:
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            func_09ACB520_game_task((UnkObj_A *)p, 0xa, 0x60, 0x13);
        }
        break;
    case 0x3FB:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 0x3c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1e, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2e, 0x3c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1e, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 5, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 5, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 5, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x46, 5, 0x1b);
        break;
    case 0x3FC:
        func_09ACB520_game_task((UnkObj_A *)p, 0xa, 0x42, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x28, 0x2e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 8, 8, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 9, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x80, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x64, 3, 0x17);
        break;
    case 0x407:
        func_09ACB520_game_task((UnkObj_A *)p, 0x1e, 0x51, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6c, 0x52, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xaa, 0x51, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xfa, 0x52, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x13c, 0x35, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1e6, 0x3f, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xfa, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x110, 6, 0xe);
        break;
    case 0x408:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x10, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1e, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4e, 0x12, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8c, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa0, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6e, 3, 0x17);
        break;
    case 0x409:
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 0x53, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xbe, 0x29, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x12, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3e, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x42, 0x12, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x54, 8, 0xb);
        func_09ACB520_game_task((UnkObj_A *)p, 0x76, 0x10, 0xb);
        func_09ACB520_game_task((UnkObj_A *)p, 0x94, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa4, 4, 0x17);
        break;
    case 0x40A:
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 0x53, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc8, 0x35, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x26, 0x10, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 6, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa2, 0x11, 0xb);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb4, 7, 3);
        break;
    case 0x410:
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 0x5c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x64, 0x58, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0x22, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x112, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x162, 0x40, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12a, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x64, 0x19, 0x13);
        break;
    case 0x411:
        func_09ACB520_game_task((UnkObj_A *)p, 0x9c, 0x57, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x2d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x42, 0x2e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x70, 0x2d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xee, 0x3c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xfe, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x114, 0x29, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xaa, 0x12, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb6, 0x13, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc8, 8, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xdc, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x82, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0xb, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x48, 0xb, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x76, 0xb, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 0x12, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 0x12, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7a, 0x12, 9);
        break;
    case 0x412:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x23, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x13, 0xe);
        break;
    case 0x413:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x21, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0xb, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5a, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5c, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5c, 3, 0x1b);
        break;
    case 0x414:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x21, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0xb, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5a, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5c, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5c, 3, 0x17);
        break;
    case 0x415:
        if (B(0x1E8) == 0x3e) {
            func_09ACB520_game_task((UnkObj_A *)p, 0xa8, 0x4e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 2, 0x22, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0x23, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x5a, 0x24, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x72, 0x25, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x10a, 0x3f, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x16, 1, 0xe);
            func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 0, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0x136, 1, 0xe);
            func_09ACB520_game_task((UnkObj_A *)p, 0x140, 0, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0x16, 3, 0x1b);
            func_09ACB520_game_task((UnkObj_A *)p, 0x140, 3, 0x1b);
        } else {
            func_09ACB520_game_task((UnkObj_A *)p, 0xa8, 0x4e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 2, 0x22, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0x23, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x5a, 0x24, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x10a, 0x3f, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x16, 1, 0xe);
            func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 0, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0x136, 1, 0xe);
            func_09ACB520_game_task((UnkObj_A *)p, 0x140, 0, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0x16, 3, 0x1b);
            func_09ACB520_game_task((UnkObj_A *)p, 0x140, 3, 0x1b);
        }
        break;
    case 0x416:
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 0x39, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 0x2d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x64, 0x41, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3a, 0x12, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8a, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7a, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8a, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, 0xc, 0x1f);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x15, 0x1f);
        break;
    case 0x418:
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 0x60, 0x13);
        }
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x39, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 0x42, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 0x13, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 2, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 4, 0x1b);
        break;
    case 0x419:
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 0x24, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x48, 0x35, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc0, 0x40, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 8, 9, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3a, 8, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 6, 0x14, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa8, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xbe, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x52, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x60, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x90, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x76, 4, 0x17);
        break;
    case 0x41A:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x34, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 0x2e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5a, 0x22, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 0x1b, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x62, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x68, 1, 0xe);
        break;
    case 0x41B:
        func_09ACB520_game_task((UnkObj_A *)p, 0xaa, 0x5f, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0x41, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 0x2d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x64, 0x2e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x52, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x56, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x88, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8e, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xaa, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10a, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 3, 0x1b);
        break;
    case 0x41C:
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x5a, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x31, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa0, 0x33, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xde, 0x40, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xbe, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 2, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 8, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xae, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xae, 5, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe0, 3, 0x1b);
        break;
    case 0x41D:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x22, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x40, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x13e, 0x41, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16e, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8a, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb0, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xda, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xf0, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1b0, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c8, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x66, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8c, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1ca, 3, 0x1b);
        break;
    case 0x41E:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x22, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x40, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x13e, 0x41, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16e, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8a, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb0, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xda, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xf0, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1b0, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c8, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x66, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8c, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1ca, 3, 0x17);
        break;
    case 0x41F:
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 0x23, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x78, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2e, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 0x3f, 0x13);
        func_09ACB6A8_game_task((UnkObj_A *)p, 0x78, 0x2e, 0x13);
        func_09ACB6A8_game_task((UnkObj_A *)p, 0x7c, 0x2e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa0, 0x3f, 0x13);
        func_09ACB6A8_game_task((UnkObj_A *)p, 0xa2, 0x2e, 0x13);
        func_09ACB6A8_game_task((UnkObj_A *)p, 0xc6, 0x2e, 0x13);
        break;
    case 0x420:
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3e, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6c, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4a, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7a, 3, 0x1b);
        break;
    case 0x421:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x2d, 0x13);
        if (B(0x1E8) == 0x34 && B(0x298) == 6) {
            func_09ACBBA8_game_task((UnkObj_A *)p, 0x80, 0x3e, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0xa2, 0x3e, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0xc2, 0x3e, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0xda, 0x3e, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0xf8, 0x3e, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0x118, 0x3e, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0x138, 0x3e, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0x154, 0x17, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0x17a, 0x44, 0x13);
            func_09ACBBA8_game_task((UnkObj_A *)p, 0x1c2, 0x41, 0x13);
        } else {
            func_09ACB520_game_task((UnkObj_A *)p, 0x80, 0x3e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0xa2, 0x3e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0xc2, 0x3e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0xda, 0x3e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0xf8, 0x3e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x118, 0x3e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x138, 0x3e, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x154, 0x17, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x17a, 0x44, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x1c2, 0x41, 0x13);
        }
        func_09ACB520_game_task((UnkObj_A *)p, 0x3e, 0x12, 0x1c);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4a, 8, 0x1c);
        func_09ACB520_game_task((UnkObj_A *)p, 0x182, 0x12, 0x1c);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x62, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x66, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1ae, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1d0, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1e8, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x56, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5a, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x17a, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18a, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1d0, 3, 0x17);
        break;
    case 0x424:
        func_09ACB520_game_task((UnkObj_A *)p, 6, 0x47, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x64, 0x3c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7c, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x56, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x60, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa0, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa2, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x42, 5, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x88, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa6, 4, 0x1b);
        break;
    case 0x425:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x46, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x46, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 4, 0x1b);
        break;
    case 0x426:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x55, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1e, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3e, 0x3c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 0x2c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x90, 0x40, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa6, 0x3f, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 6, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb2, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc6, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa4, 3, 0x17);
        break;
    case 0x427:
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 0x4f, 0x13);
        } else {
            func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 0x50, 0x13);
        }
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x11, 6);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6a, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6a, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 4, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 0x12, 0x17);
        break;
    case 0x435:
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 0x4f, 0x13);
        } else {
            func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 0x50, 0x13);
        }
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x11, 6);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6a, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6a, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 4, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 0x12, 0x1b);
        break;
    case 0x428:
        func_09ACB520_game_task((UnkObj_A *)p, 6, 0x4e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2a, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x12, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4e, 3, 0x1b);
        break;
    case 0x436:
        func_09ACB520_game_task((UnkObj_A *)p, 6, 0x4e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2a, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x12, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2c, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4e, 3, 0x17);
        break;
    case 0x429:
        func_09ACB520_game_task((UnkObj_A *)p, 6, 0x46, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0x50, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7a, 0x12, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb8, 3, 0x1b);
        break;
    case 0x42A:
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            func_09ACB520_game_task((UnkObj_A *)p, 4, 0x60, 0x13);
        }
        break;
    case 0x42B:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x47, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa, 8, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 7, 3);
        break;
    case 0x42C:
        if (B(0x1E8) == 0x3e) {
            func_09ACB520_game_task((UnkObj_A *)p, 4, 0x47, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x78, 0x57, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x60, 0x33, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0xa, 6, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0xac, 2, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0xb0, 0x11, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0xc2, 2, 0xe);
            func_09ACB520_game_task((UnkObj_A *)p, 0x16, 3, 0x17);
            func_09ACB520_game_task((UnkObj_A *)p, 0x3a, 4, 0x1b);
            func_09ACB520_game_task((UnkObj_A *)p, 0x7e, 4, 0x1b);
            func_09ACB520_game_task((UnkObj_A *)p, 0xb0, 8, 3);
            func_09ACB520_game_task((UnkObj_A *)p, 0xbc, 7, 3);
        } else {
            if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
                func_09ACB520_game_task((UnkObj_A *)p, 4, 0x60, 0x13);
            }
            func_09ACB520_game_task((UnkObj_A *)p, 0x60, 0x1f, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0x78, 0x2f, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0xe6, 0x3d, 0x13);
            func_09ACB520_game_task((UnkObj_A *)p, 0xa, 6, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0xac, 2, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0xb0, 0x11, 9);
            func_09ACB520_game_task((UnkObj_A *)p, 0xc2, 2, 0xe);
            func_09ACB520_game_task((UnkObj_A *)p, 0x16, 3, 0x17);
            func_09ACB520_game_task((UnkObj_A *)p, 0x3a, 4, 0x1b);
            func_09ACB520_game_task((UnkObj_A *)p, 0x7e, 4, 0x1b);
            func_09ACB520_game_task((UnkObj_A *)p, 0xb0, 8, 3);
            func_09ACB520_game_task((UnkObj_A *)p, 0xbc, 7, 3);
        }
        break;
    case 0x42D:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x48, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 0x10, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x12, 6);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 2, 0xe);
        break;
    case 0x42E:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x48, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 0x10, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x12, 0xb);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 7, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 2, 9);
        break;
    case 0x42F:
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 0x47, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6a, 0x41, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 0x11, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x46, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x88, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 0x12, 0x17);
        break;
    case 0x431:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x48, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x10, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 6, 0x12, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 9, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 7, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 5, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 4, 0x1b);
        break;
    case 0x432:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x5e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 5, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4c, 5, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6a, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x70, 5, 0x1b);
        break;
    case 0x433:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x48, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x68, 7, 0x13);
        break;
    case 0x434:
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 0x12, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 5, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 4, 0x17);
        break;
    case 0x437:
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x48, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x38, 0x31, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 8, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 0x12, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3a, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x96, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xac, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3e, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x88, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa0, 4, 0x1b);
        break;
    case 0x438:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x10, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x35, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2e, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6c, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x26, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x46, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5c, 3, 0x1b);
        break;
    case 0x439:
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 0x5c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x2d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 0x35, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5c, 0x35, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 6, 9);
        break;
    case 0x43A:
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x57, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5e, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x62, 2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x84, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5e, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8e, 3, 0x1b);
        break;
    case 0x43B:
        func_09ACB520_game_task((UnkObj_A *)p, 0x86, 0x57, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x23, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3a, 0x24, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5a, 0x2d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xf4, 0x3d, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 0x12, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 0x14, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5e, 8, 0x1c);
        func_09ACB520_game_task((UnkObj_A *)p, 0xd4, 8, 0x1c);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc2, 2, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc4, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe0, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xf4, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10a, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe4, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0xfc, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10c, 3, 0x17);
        break;
    case 0x43C:
        func_09ACB520_game_task((UnkObj_A *)p, 0x1a, 0x2c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x54, 0x3e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6a, 0x3e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x82, 0x3e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xa2, 0x3e, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc6, 0x44, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 2, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4a, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10c, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x112, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2e, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe4, 3, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0xfa, 3, 0x1b);
        break;
    case 0x43D:
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 0x2c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4e, 0x2c, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9c, 0x40, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc0, 0x41, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x46, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x98, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0xd2, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb4, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xba, 0, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xe4, 0, 9);
        break;
    case 0x43E:
        func_09ACB520_game_task((UnkObj_A *)p, 0x8a, 0x5a, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2a, 0x31, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8c, 0xf, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0xd2, 0xf, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 2, 6, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 0, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 3, 0x17);
        break;
    case 0x43F:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0x22, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3c, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4a, 1, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x54, 1, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0xc, 3, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x96, 3, 0x17);
        break;
    case 0x440:
        func_09ACB520_game_task((UnkObj_A *)p, 0xa, 0x21, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8e, 0x43, 0x13);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1c, 9, 0xe);
        func_09ACB520_game_task((UnkObj_A *)p, 0x28, 8, 9);
        if (B(0x1E8) == 0x34 || B(0x1E8) == 0x55) {
            func_09ACB520_game_task((UnkObj_A *)p, 0x26, 0x18, 3);
        }
        func_09ACB520_game_task((UnkObj_A *)p, 0x8a, 6, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x42, 4, 0x17);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4e, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0x80, 4, 0x1b);
        func_09ACB520_game_task((UnkObj_A *)p, 0xb0, 3, 0x17);
        break;
    }
}
