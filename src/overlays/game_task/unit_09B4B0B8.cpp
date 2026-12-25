/* unit_09B4B0B8: 0x09B4B0B8-0x09B4DE60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4B0B8_game_task, which owns the
 * jump table jtbl_09C0F410_game_task (0x09C0F410, 91 words + 1 pad word,
 * cases 0x3E9-0x443).
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B4B0B8_game_task: refreshes +0x40C when func_08865BAC accepts the
 * entity, then dispatches func_09ACB520_game_task (and related) calls on the
 * state at +0x790 + 0x44. Case bodies were generated from the assembly.
 * Offsets are raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
extern s32 func_09ACB6A8_game_task(Unk09AC46B0 *o, s32 frame, s32 id, s32 node);
extern s32 func_09ACB888_game_task(Unk09AC46B0 *self, s32 n, s32 a, s32 b, s32 c);
extern s32 func_09ACB9C8_game_task(Unk09AC46B0 *p, s32 t0, s32 t1, s32 arg3, s32 arg4,
                                   s32 arg5, s32 arg6);
extern s32 func_09ACBE20_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_09B4B0B8_game_task(Unk089BCC44 *p);
}

#define PICK(a, b, c, d) func_0888553C(D_08A62D8C, a, b, c, d)

void func_09B4B0B8_game_task(Unk089BCC44 *p) {
    Unk089BCC44_790 *s = &p->unk790;

    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        p->unk40C = func_0888080C(D_08A62D8C, p->unk29A, 2);
    }
    switch (s->unk44) {
    case 0x3E9:
    case 0x3EA:
        break;
    case 0x3EB:
        func_09ACB520_game_task(p, 0x2c, 0, 9);
        func_09ACB520_game_task(p, 0x6a, 0, 0xe);
        func_09ACB520_game_task(p, 0x9e, 0, 9);
        func_09ACB520_game_task(p, 0x30, 3, 0x1b);
        func_09ACB520_game_task(p, 0x5e, 3, 0x17);
        func_09ACB520_game_task(p, 0x90, 3, 0x1b);
        break;
    case 0x3ED:
        func_09ACB520_game_task(p, 0x16, PICK(0x2c, 2, 0x2c, 2), 0x13);
        func_09ACB520_game_task(p, 0x12, 0, 9);
        func_09ACB520_game_task(p, 0x32, 0, 0xe);
        func_09ACB520_game_task(p, 0x52, 6, 9);
        func_09ACB520_game_task(p, 0xe, 3, 0x1b);
        func_09ACB520_game_task(p, 0x32, 3, 0x17);
        func_09ACB520_game_task(p, 0x50, 3, 0x1b);
        break;
    case 0x3EE:
        func_09ACB520_game_task(p, 0x16, PICK(0x2c, 2, 0x2c, 2), 0x13);
        func_09ACB520_game_task(p, 0x12, 0, 0xe);
        func_09ACB520_game_task(p, 0x32, 0, 9);
        func_09ACB520_game_task(p, 0x52, 6, 0xe);
        func_09ACB520_game_task(p, 0xe, 3, 0x17);
        func_09ACB520_game_task(p, 0x32, 3, 0x1b);
        func_09ACB520_game_task(p, 0x50, 3, 0x17);
        break;
    case 0x3EF:
        func_09ACB520_game_task(p, 4, PICK(0x39, 1, 0x39, 2), 0x13);
        func_09ACB520_game_task(p, 0x14, 0, 0xe);
        func_09ACB520_game_task(p, 0x1a, 2, 9);
        func_09ACB520_game_task(p, 0xe, 3, 0x17);
        func_09ACB520_game_task(p, 0x1c, 3, 0x1b);
        func_09ACB520_game_task(p, 0x26, 3, 0x17);
        break;
    case 0x3F0:
        func_09ACB520_game_task(p, 4, PICK(0x39, 1, 0x39, 2), 0x13);
        func_09ACB520_game_task(p, 0x14, 0, 9);
        func_09ACB520_game_task(p, 0x1a, 2, 0xe);
        func_09ACB520_game_task(p, 0xe, 3, 0x1b);
        func_09ACB520_game_task(p, 0x1c, 3, 0x17);
        func_09ACB520_game_task(p, 0x26, 3, 0x1b);
        break;
    case 0x3F1:
        func_09ACB520_game_task(p, 0xa, 0x55, 0x13);
        func_09ACB520_game_task(p, 0x46, 0x55, 0x13);
        func_09ACB520_game_task(p, 0xa, 1, 9);
        func_09ACB520_game_task(p, 0x2e, 0, 0xe);
        func_09ACB520_game_task(p, 0x44, 0, 9);
        func_09ACB520_game_task(p, 0x68, 0, 0xe);
        func_09ACB520_game_task(p, 0xe, 3, 0x1b);
        func_09ACB520_game_task(p, 0x12, 0x12, 0x17);
        func_09ACB520_game_task(p, 0x2c, 3, 0x17);
        func_09ACB520_game_task(p, 0x4a, 0x12, 0x17);
        func_09ACB520_game_task(p, 0x4c, 3, 0x1b);
        func_09ACB520_game_task(p, 0x6c, 3, 0x17);
        break;
    case 0x3F2:
        func_09ACB520_game_task(p, 4, 0x1d, 0x13);
        func_09ACB520_game_task(p, 0xc, 0x14, 3);
        func_09ACB520_game_task(p, 0x1c, 0xb, 0x12);
        func_09ACB520_game_task(p, 0xe, 5, 0x17);
        func_09ACB520_game_task(p, 0x1c, 2, 9);
        func_09ACB520_game_task(p, 0x20, 1, 0xe);
        func_09ACB520_game_task(p, 0x42, 1, 9);
        func_09ACB520_game_task(p, 0x54, 0, 0xe);
        func_09ACB520_game_task(p, 0x60, 0, 9);
        func_09ACB520_game_task(p, 0x22, 5, 0x1b);
        func_09ACB520_game_task(p, 0x26, 4, 0x17);
        func_09ACB520_game_task(p, 0x3e, 4, 0x1b);
        func_09ACB520_game_task(p, 0x52, 3, 0x17);
        func_09ACB520_game_task(p, 0x60, 3, 0x1b);
        break;
    case 0x3F4:
        func_09ACB520_game_task(p, 4, PICK(0x1d, 1, 0x1e, 1), 0x13);
        func_09ACB520_game_task(p, 0xc, 0x14, 3);
        func_09ACB520_game_task(p, 0xe, 5, 0x17);
        func_09ACB520_game_task(p, 0x20, 2, 9);
        func_09ACB520_game_task(p, 0x40, 0, 0xe);
        func_09ACB520_game_task(p, 0x1e, 5, 0x1b);
        break;
    case 0x3F6:
        func_09ACB520_game_task(p, 4, PICK(0x1d, 1, 0x1e, 1), 0x13);
        func_09ACB520_game_task(p, 0xc, 0x14, 3);
        func_09ACB520_game_task(p, 0xe, 5, 0x1b);
        func_09ACB520_game_task(p, 0x20, 2, 0xe);
        func_09ACB520_game_task(p, 0x40, 0, 9);
        func_09ACB520_game_task(p, 0x1e, 5, 0x17);
        break;
    case 0x3F8:
        func_09ACB520_game_task(p, 4, PICK(0x1d, 1, 0x1e, 1), 0x13);
        func_09ACB520_game_task(p, 0xc, 0x14, 3);
        func_09ACB520_game_task(p, 0xe, 5, 0x17);
        func_09ACB520_game_task(p, 0x2a, 3, 0xe);
        func_09ACB520_game_task(p, 0x2e, 1, 9);
        func_09ACB520_game_task(p, 0x58, 1, 9);
        func_09ACB520_game_task(p, 0x26, 5, 0x17);
        func_09ACB520_game_task(p, 0x2a, 4, 0x1b);
        func_09ACB520_game_task(p, 0x34, 4, 0x17);
        break;
    case 0x3F9:
        func_09ACB888_game_task(p, 0x16, 0x36, 0x13, 8);
        if (p->unk298 != 3 || p->unk299 != 0x24) {
            func_09ACB888_game_task(p, 0x36, 0x24, 0x13, 8);
        }
        func_09ACB520_game_task(p, 4, 6, 9);
        func_09ACB520_game_task(p, 8, 0x12, 9);
        func_09ACB520_game_task(p, 8, 3, 0x1B);
        func_09ACB520_game_task(p, 0x32, 5, 0x1B);
        func_09ACB520_game_task(p, 0x34, 4, 0x17);
        func_09ACB520_game_task(p, 0x34, 0x14, 3);
        break;
    case 0x3FA:
        func_09ACB9C8_game_task(p, 8, 0x2a, 0x24, 0x13, 8, 0);
        func_09ACB520_game_task(p, 0x1c, 0x15, 3);
        func_09ACB520_game_task(p, 0x16, 0x3f, 3);
        func_09ACB520_game_task(p, 0x22, 0x3f, 3);
        break;
    case 0x3FB:
        func_09ACB520_game_task(p, 2, 0x1e, 0x13);
        func_09ACB520_game_task(p, 0x28, PICK(0x1d, 3, 0x1e, 1), 0x13);
        func_09ACB520_game_task(p, 0x16, 2, 9);
        func_09ACB520_game_task(p, 0x18, 1, 0xe);
        func_09ACB520_game_task(p, 0x38, 2, 9);
        func_09ACB520_game_task(p, 0x3a, 1, 0xe);
        func_09ACB520_game_task(p, 0x1e, 5, 0x17);
        func_09ACB520_game_task(p, 0x20, 4, 0x1b);
        func_09ACB520_game_task(p, 8, 5, 0x17);
        func_09ACB520_game_task(p, 0x24, 5, 0x17);
        func_09ACB520_game_task(p, 0xa, 0x15, 3);
        func_09ACB520_game_task(p, 0x28, 0x15, 3);
        break;
    case 0x3FC:
        func_09ACB520_game_task(p, 0xc, 0x37, 0x13);
        func_09ACB520_game_task(p, 0x6c, 0x39, 0x13);
        func_09ACB520_game_task(p, 8, 9, 3);
        func_09ACB520_game_task(p, 0xc, 7, 3);
        func_09ACB520_game_task(p, 6, 2, 9);
        func_09ACB520_game_task(p, 0x6e, 1, 9);
        func_09ACB520_game_task(p, 0x84, 0, 0xe);
        func_09ACB520_game_task(p, 0x6c, 3, 0x17);
        break;
    case 0x3FE:
        func_09ACB520_game_task(p, 0x14, 0x14, 0x12);
        func_09ACB520_game_task(p, 0x12, 7, 0x12);
        func_09ACB520_game_task(p, 0x12, 0x1a, 0x13);
        func_09ACB520_game_task(p, 0x58, 0x2c, 0x13);
        func_09ACB520_game_task(p, 0x12, 0x14, 0x12);
        func_09ACB520_game_task(p, 0x34, 2, 9);
        func_09ACB520_game_task(p, 0x3c, 1, 0xe);
        func_09ACB520_game_task(p, 0x82, 6, 9);
        func_09ACB520_game_task(p, 0x92, 0, 0xe);
        func_09ACB520_game_task(p, 0x38, 5, 0x17);
        func_09ACB520_game_task(p, 0x3c, 4, 0x1b);
        func_09ACB520_game_task(p, 0x7a, 3, 0x1b);
        func_09ACB520_game_task(p, 0x38, 8, 0x1b);
        break;
    case 0x3FF:
        func_09ACB520_game_task(p, 0x2c, 1, 9);
        func_09ACB520_game_task(p, 0x24, 3, 0x1b);
        break;
    case 0x407:
        func_09ACB520_game_task(p, 2, 0x2a, 0x13);
        func_09ACB520_game_task(p, 0x64, 0x29, 0x13);
        func_09ACB520_game_task(p, 0xa2, 0x2a, 0x13);
        func_09ACB520_game_task(p, 0x104, 0x29, 0x13);
        break;
    case 0x408:
        func_09ACB520_game_task(p, 2, 0x10, 3);
        func_09ACB520_game_task(p, 2, 0x2b, 0x13);
        func_09ACB520_game_task(p, 0x82, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x1e, 0, 9);
        func_09ACB520_game_task(p, 0x4e, 6, 9);
        func_09ACB520_game_task(p, 0x8c, 0, 9);
        func_09ACB520_game_task(p, 0xa0, 6, 0xe);
        func_09ACB520_game_task(p, 0x4c, 3, 0x17);
        func_09ACB520_game_task(p, 0x6e, 3, 0x17);
        break;
    case 0x409:
        func_09ACB520_game_task(p, 0x28, 0x33, 0x13);
        func_09ACB520_game_task(p, 0xa0, 0x29, 0x13);
        func_09ACB520_game_task(p, 0xdc, 0x2a, 0x13);
        func_09ACB520_game_task(p, 2, 6, 0xe);
        func_09ACB520_game_task(p, 0x3e, 6, 0xe);
        func_09ACB520_game_task(p, 0x42, 0x12, 0xe);
        func_09ACB520_game_task(p, 0x54, 8, 0xb);
        func_09ACB520_game_task(p, 0x76, 0x10, 0xb);
        func_09ACB520_game_task(p, 0x94, 1, 9);
        func_09ACB520_game_task(p, 0xa4, 4, 0x17);
        break;
    case 0x40A:
        func_09ACB520_game_task(p, 4, 0x2a, 0x13);
        func_09ACB520_game_task(p, 0x3c, 0x33, 0x13);
        func_09ACB520_game_task(p, 4, 6, 0x1b);
        func_09ACB520_game_task(p, 0x3a, 6, 9);
        func_09ACB520_game_task(p, 0xa2, 0x10, 0xb);
        func_09ACB520_game_task(p, 0xb4, 7, 3);
        break;
    case 0x410:
        func_09ACB520_game_task(p, 2, 0x1c, 0x13);
        func_09ACB520_game_task(p, 0x3c, 0x19, 0x13);
        func_09ACB520_game_task(p, 0x1c, 3, 0x1b);
        func_09ACB520_game_task(p, 0x28, 1, 9);
        func_09ACB520_game_task(p, 0x28, 1, 0xe);
        func_09ACB520_game_task(p, 0x42, 5, 0x1b);
        func_09ACB520_game_task(p, 0x42, 0x14, 3);
        func_09ACB520_game_task(p, 0x58, 0xc, 0xe);
        func_09ACB520_game_task(p, 0x58, 0x3d, 0xe);
        func_09ACB520_game_task(p, 0x5e, 9, 0xb);
        func_09ACB520_game_task(p, 0x60, 7, 0xb);
        break;
    case 0x411:
        func_09ACB520_game_task(p, 0xa, 0x60, 0x13);
        func_09ACB520_game_task(p, 4, 2, 9);
        func_09ACB520_game_task(p, 4, 5, 0x1b);
        func_09ACB520_game_task(p, 0x36, 0, 9);
        func_09ACB520_game_task(p, 0x46, 0, 0xe);
        func_09ACB520_game_task(p, 0x24, 3, 0x1b);
        func_09ACB520_game_task(p, 0x2c, 3, 0x17);
        break;
    case 0x412:
        func_09ACB520_game_task(p, 2, 0x34, 0x13);
        func_09ACB520_game_task(p, 4, 0x13, 0xe);
        break;
    case 0x413:
        func_09ACB520_game_task(p, 2, 0x1c, 0x13);
        func_09ACB520_game_task(p, 0x44, 0x1e, 0x13);
        func_09ACB520_game_task(p, 0x2c, 0x1d, 0x13);
        func_09ACB520_game_task(p, 0x14, 0xf, 0xe);
        func_09ACB520_game_task(p, 0x2c, 0xf, 9);
        func_09ACB520_game_task(p, 0x44, 0xf, 0xe);
        func_09ACB520_game_task(p, 0x30, 0xb, 9);
        func_09ACB520_game_task(p, 0x48, 0xb, 0xe);
        func_09ACB520_game_task(p, 0x3c, 5, 0x17);
        func_09ACB520_game_task(p, 0x52, 5, 0x1b);
        break;
    case 0x414:
        func_09ACB520_game_task(p, 0xa, 0x1b, 0x13);
        func_09ACB520_game_task(p, 0x10, 2, 9);
        func_09ACB520_game_task(p, 0x18, 5, 0x17);
        func_09ACB520_game_task(p, 0x1c, 2, 0xe);
        func_09ACB520_game_task(p, 0x1c, 0xd, 0xe);
        func_09ACB520_game_task(p, 0x1e, 9, 0xe);
        func_09ACB520_game_task(p, 0x1e, 7, 0xe);
        func_09ACB520_game_task(p, 0x20, 5, 0x1b);
        func_09ACB520_game_task(p, 0x42, 4, 0x17);
        func_09ACB520_game_task(p, 0x44, 6, 0xe);
        break;
    case 0x418:
        func_09ACB520_game_task(p, 4, 6, 0xe);
        func_09ACB520_game_task(p, 4, 0x1d, 0x13);
        func_09ACB520_game_task(p, 0x14, 0x37, 0x13);
        func_09ACB520_game_task(p, 0x46, 0x1b, 0x13);
        func_09ACB520_game_task(p, 0x1c, 0x14, 0x17);
        func_09ACB520_game_task(p, 0x1c, 0x12, 0x1b);
        func_09ACB520_game_task(p, 0x30, 1, 0xe);
        func_09ACB520_game_task(p, 0x3a, 2, 9);
        func_09ACB520_game_task(p, 0x3c, 8, 3);
        func_09ACB520_game_task(p, 0x3e, 0x11, 3);
        func_09ACB520_game_task(p, 0x82, 0, 9);
        func_09ACB520_game_task(p, 0x96, 0, 0xe);
        func_09ACB520_game_task(p, 0x42, 0xb, 0x12);
        break;
    case 0x41B:
        func_09ACB520_game_task(p, 0x18, 0x5f, 0x13);
        func_09ACB520_game_task(p, 0x48, 0x38, 0x13);
        func_09ACB520_game_task(p, 0x68, 0x36, 0x13);
        func_09ACB520_game_task(p, 0xa8, 0x1b, 0x13);
        func_09ACB520_game_task(p, 0x52, 0, 9);
        func_09ACB520_game_task(p, 0x56, 0, 0xe);
        func_09ACB520_game_task(p, 0x88, 2, 9);
        func_09ACB520_game_task(p, 0x8e, 2, 0xe);
        func_09ACB520_game_task(p, 0xc2, 1, 9);
        func_09ACB520_game_task(p, 0x1c, 3, 0x1b);
        func_09ACB520_game_task(p, 0xc0, 4, 0x1b);
        break;
    case 0x41C:
        func_09ACB888_game_task(p, 0x1e, 0x63, 0x13, 8);
        func_09ACB520_game_task(p, 0x78, 0x2c, 0x13);
        func_09ACB520_game_task(p, 8, 6, 9);
        func_09ACB520_game_task(p, 0x72, 1, 9);
        func_09ACB520_game_task(p, 0x76, 0, 0xe);
        func_09ACB520_game_task(p, 0x9a, 0, 9);
        func_09ACB520_game_task(p, 0x9c, 0, 0xe);
        func_09ACB520_game_task(p, 0x14, 3, 0x17);
        func_09ACB520_game_task(p, 0x8e, 3, 0x1b);
        func_09ACB520_game_task(p, 0xa4, 3, 0x1b);
        break;
    case 0x41D:
        func_09ACB520_game_task(p, 4, 0x53, 0x13);
        func_09ACB520_game_task(p, 0x6a, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x100, 0x2c, 0x13);
        func_09ACB520_game_task(p, 0x168, 0x2b, 0x13);
        func_09ACB520_game_task(p, 0x8a, 0, 0xe);
        func_09ACB520_game_task(p, 0xb0, 0, 9);
        func_09ACB520_game_task(p, 0xda, 6, 0xe);
        func_09ACB520_game_task(p, 0xf0, 6, 9);
        func_09ACB520_game_task(p, 0x1b0, 0, 0xe);
        func_09ACB520_game_task(p, 0x1c8, 6, 9);
        func_09ACB520_game_task(p, 0x66, 3, 0x17);
        func_09ACB520_game_task(p, 0x8c, 3, 0x1b);
        func_09ACB520_game_task(p, 0x1ca, 3, 0x1b);
        break;
    case 0x41E:
        func_09ACB520_game_task(p, 4, 0x53, 0x13);
        func_09ACB520_game_task(p, 0x6a, 0x35, 0x13);
        func_09ACB520_game_task(p, 0x100, 0x2c, 0x13);
        func_09ACB520_game_task(p, 0x168, 0x2b, 0x13);
        func_09ACB520_game_task(p, 0x8a, 0, 9);
        func_09ACB520_game_task(p, 0xb0, 0, 0xe);
        func_09ACB520_game_task(p, 0xda, 6, 9);
        func_09ACB520_game_task(p, 0xf0, 6, 0xe);
        func_09ACB520_game_task(p, 0x1b0, 0, 9);
        func_09ACB520_game_task(p, 0x1c8, 6, 0xe);
        func_09ACB520_game_task(p, 0x66, 3, 0x1b);
        func_09ACB520_game_task(p, 0x8c, 3, 0x17);
        func_09ACB520_game_task(p, 0x1ca, 3, 0x17);
        break;
    case 0x41F:
        func_09ACB520_game_task(p, 0x3c, 0x4b, 0x13);
        func_09ACB520_game_task(p, 0x10, 6, 9);
        func_09ACB520_game_task(p, 0x24, 0, 0xe);
        func_09ACB520_game_task(p, 0x78, 6, 0xe);
        func_09ACB520_game_task(p, 0x1a, 3, 0x1b);
        func_09ACB520_game_task(p, 0x2e, 3, 0x17);
        func_09ACB6A8_game_task(p, 0x36, 0x2e, 0x13);
        func_09ACB6A8_game_task(p, 0x7c, 0x2e, 0x13);
        func_09ACB6A8_game_task(p, 0xa2, 0x2e, 0x13);
        func_09ACB6A8_game_task(p, 0xc6, 0x2e, 0x13);
        break;
    case 0x420:
        func_09ACB520_game_task(p, 0x32, 0x2c, 0x13);
        func_09ACB520_game_task(p, 0x3e, 0, 0xe);
        func_09ACB520_game_task(p, 0x6c, 6, 9);
        func_09ACB520_game_task(p, 0x4a, 3, 0x17);
        func_09ACB520_game_task(p, 0x7a, 3, 0x1b);
        break;
    case 0x421:
        func_09ACB520_game_task(p, 4, 0x53, 0x13);
        func_09ACB520_game_task(p, 0x18, 0x3e, 0x13);
        func_09ACB520_game_task(p, 0x36, 0x3d, 0x13);
        func_09ACB520_game_task(p, 0x5e, 0x3d, 0x13);
        func_09ACB520_game_task(p, 0x7e, 0x3d, 0x13);
        func_09ACB520_game_task(p, 0xb8, 0x3e, 0x13);
        func_09ACB520_game_task(p, 0x122, 0x3d, 0x13);
        func_09ACB520_game_task(p, 0x140, 0x3d, 0x13);
        func_09ACB520_game_task(p, 0x186, 0x3e, 0x13);
        func_09ACB520_game_task(p, 0x12, 0, 9);
        func_09ACB520_game_task(p, 0x22, 6, 0xe);
        func_09ACB520_game_task(p, 0x38, 0, 0xe);
        func_09ACB520_game_task(p, 0x16c, 6, 9);
        func_09ACB520_game_task(p, 0xa, 3, 0x1b);
        func_09ACB520_game_task(p, 0x34, 3, 0x17);
        break;
    case 0x422:
        func_09ACB520_game_task(p, 0x36, 0x54, 0x13);
        func_09ACB520_game_task(p, 0x3c, 0, 9);
        func_09ACB520_game_task(p, 0x64, 0, 0xe);
        func_09ACB520_game_task(p, 0x6c, 3, 0x17);
        func_09ACB520_game_task(p, 0x7c, 3, 0x1b);
        break;
    case 0x423:
        if (p->unk298 == 6) {
            func_09ACBE20_game_task(p, 0x3A, 0x4C, 0x13, 8);
        } else {
            func_09ACB888_game_task(p, 0x3A, 0x4C, 0x13, 8);
        }
        func_09ACB520_game_task(p, 0x24, 6, 9);
        func_09ACB520_game_task(p, 0x94, 1, 9);
        func_09ACB520_game_task(p, 0xA2, 0, 0xE);
        func_09ACB520_game_task(p, 0x94, 1, 0x17);
        func_09ACB520_game_task(p, 0xA2, 3, 0x1B);
        break;
    case 0x424:
        func_09ACB520_game_task(p, 4, 0x50, 0x13);
        func_09ACB520_game_task(p, 0x8e, 0x2c, 0x13);
        func_09ACB520_game_task(p, 0x56, 9, 9);
        func_09ACB520_game_task(p, 0x5e, 2, 0xe);
        func_09ACB520_game_task(p, 0xa0, 2, 9);
        func_09ACB520_game_task(p, 0xa2, 1, 0xe);
        func_09ACB520_game_task(p, 0x16, 4, 0x17);
        func_09ACB520_game_task(p, 0x1c, 3, 0x1b);
        func_09ACB520_game_task(p, 0x42, 4, 0x1b);
        func_09ACB520_game_task(p, 0x4c, 3, 0x17);
        func_09ACB520_game_task(p, 0x8a, 4, 0x17);
        func_09ACB520_game_task(p, 0xa6, 3, 0x1b);
        break;
    case 0x425:
        func_09ACB520_game_task(p, 4, PICK(0x48, 4, 0x47, 4), 0x13);
        func_09ACB520_game_task(p, 0x28, 0x23, 0x13);
        func_09ACB520_game_task(p, 0x16, 1, 9);
        func_09ACB520_game_task(p, 0x18, 0, 0xe);
        func_09ACB520_game_task(p, 0x44, 1, 9);
        func_09ACB520_game_task(p, 0x4e, 0, 0xe);
        func_09ACB520_game_task(p, 0x16, 4, 0x1b);
        func_09ACB520_game_task(p, 0x3e, 3, 0x1b);
        break;
    case 0x426:
        func_09ACB520_game_task(p, 4, 0x48, 0x13);
        func_09ACB520_game_task(p, 0x28, 0x26, 0x13);
        func_09ACB520_game_task(p, 0x50, 0x23, 0x13);
        func_09ACB520_game_task(p, 0xa4, 0x2c, 0x13);
        func_09ACB520_game_task(p, 6, 0, 9);
        func_09ACB520_game_task(p, 0x18, 1, 0xe);
        func_09ACB520_game_task(p, 0x4c, 6, 9);
        func_09ACB520_game_task(p, 0x50, 6, 0xe);
        func_09ACB520_game_task(p, 0xb2, 0, 0xe);
        func_09ACB520_game_task(p, 0xc6, 0, 9);
        func_09ACB520_game_task(p, 0xa, 3, 0x1b);
        func_09ACB520_game_task(p, 0xa4, 3, 0x17);
        break;
    case 0x427:
        func_09ACB520_game_task(p, 4, 0x51, 0x13);
        func_09ACB520_game_task(p, 0x2c, 0x20, 0x13);
        func_09ACB520_game_task(p, 0x44, 0x11, 6);
        func_09ACB520_game_task(p, 0x6a, 2, 0xe);
        func_09ACB520_game_task(p, 0x6a, 7, 3);
        func_09ACB520_game_task(p, 0x74, 4, 9);
        func_09ACB520_game_task(p, 0x24, 0x12, 0x17);
        break;
    case 0x428:
        func_09ACB520_game_task(p, 6, 0x61, 0x13);
        func_09ACB520_game_task(p, 0x10, 6, 0xe);
        func_09ACB520_game_task(p, 0x2a, 2, 0xe);
        func_09ACB520_game_task(p, 0x38, 0, 0xe);
        func_09ACB520_game_task(p, 4, 0x12, 0x17);
        func_09ACB520_game_task(p, 0x2c, 3, 0x17);
        func_09ACB520_game_task(p, 0x38, 3, 0x1b);
        func_09ACB520_game_task(p, 0x4e, 3, 0x1b);
        break;
    case 0x429:
        func_09ACB520_game_task(p, 4, 0x48, 0x13);
        func_09ACB520_game_task(p, 0x32, 0x26, 0x13);
        func_09ACB520_game_task(p, 0x7c, 0x25, 0x13);
        func_09ACB520_game_task(p, 0x1a, 1, 9);
        func_09ACB520_game_task(p, 0x8a, 0, 9);
        func_09ACB520_game_task(p, 0x1a, 3, 0x1b);
        func_09ACB520_game_task(p, 0xb4, 3, 0x1b);
        break;
    case 0x42A:
        func_09ACB520_game_task(p, 4, 0x4f, 0x13);
        break;
    case 0x42B:
        func_09ACB520_game_task(p, 4, 0x47, 0x13);
        func_09ACB520_game_task(p, 0xa, 8, 3);
        func_09ACB520_game_task(p, 0x14, 7, 3);
        break;
    case 0x42C:
        func_09ACB520_game_task(p, 4, 0x4f, 0x13);
        func_09ACB520_game_task(p, 0x50, 0x21, 0x13);
        func_09ACB520_game_task(p, 0xa, 6, 9);
        func_09ACB520_game_task(p, 0xac, 2, 9);
        func_09ACB520_game_task(p, 0xb0, 0x11, 9);
        func_09ACB520_game_task(p, 0xc2, 2, 0xe);
        func_09ACB520_game_task(p, 0x16, 3, 0x17);
        func_09ACB520_game_task(p, 0x3a, 4, 0x1b);
        func_09ACB520_game_task(p, 0x7e, 4, 0x1b);
        func_09ACB520_game_task(p, 0xb0, 8, 3);
        func_09ACB520_game_task(p, 0xbc, 7, 3);
        break;
    case 0x42D:
        func_09ACB520_game_task(p, 2, 0x47, 0x13);
        func_09ACB520_game_task(p, 0x1a, 7, 3);
        func_09ACB520_game_task(p, 0x1a, 0x10, 3);
        func_09ACB520_game_task(p, 0x30, 0x12, 6);
        func_09ACB520_game_task(p, 0x4c, 7, 3);
        func_09ACB520_game_task(p, 0x4c, 2, 0xe);
        break;
    case 0x42E:
        func_09ACB520_game_task(p, 2, 0x47, 0x13);
        func_09ACB520_game_task(p, 0x1a, 7, 3);
        func_09ACB520_game_task(p, 0x1a, 0x10, 3);
        func_09ACB520_game_task(p, 0x30, 0x12, 0xb);
        func_09ACB520_game_task(p, 0x4c, 7, 3);
        func_09ACB520_game_task(p, 0x4c, 2, 9);
        break;
    case 0x42F:
        func_09ACB520_game_task(p, 2, 0x49, 0x13);
        func_09ACB520_game_task(p, 0xc, 0x11, 9);
        func_09ACB520_game_task(p, 0x34, 2, 0xe);
        func_09ACB520_game_task(p, 0x46, 0, 0xe);
        func_09ACB520_game_task(p, 0x88, 1, 0xe);
        func_09ACB520_game_task(p, 0x1a, 0x12, 0x17);
        break;
    case 0x431:
        func_09ACB520_game_task(p, 2, 0x48, 0x13);
        func_09ACB520_game_task(p, 8, 0x10, 0x17);
        func_09ACB520_game_task(p, 0xc, 0x12, 0x1b);
        func_09ACB520_game_task(p, 0x1c, 9, 0x17);
        func_09ACB520_game_task(p, 0x20, 7, 0x1b);
        break;
    case 0x432:
        func_09ACB520_game_task(p, 4, 0x58, 0x13);
        func_09ACB520_game_task(p, 0x2c, 0x59, 0x13);
        func_09ACB520_game_task(p, 6, 2, 0xe);
        func_09ACB520_game_task(p, 0x10, 2, 9);
        func_09ACB520_game_task(p, 0x38, 2, 0xe);
        func_09ACB520_game_task(p, 0x40, 2, 9);
        break;
    case 0x433:
        func_09ACB520_game_task(p, 4, 0x4f, 0x13);
        func_09ACB520_game_task(p, 0x60, 0x22, 0x13);
        func_09ACB520_game_task(p, 0x20, 1, 0xe);
        func_09ACB520_game_task(p, 0x56, 2, 9);
        func_09ACB520_game_task(p, 0x66, 2, 0xe);
        func_09ACB520_game_task(p, 0x68, 7, 0x13);
        break;
    case 0x434:
        func_09ACB520_game_task(p, 0x1a, 0x4b, 0x13);
        func_09ACB520_game_task(p, 0x16, 0, 9);
        func_09ACB520_game_task(p, 0x28, 6, 0xe);
        func_09ACB520_game_task(p, 0x68, 1, 9);
        break;
    case 0x435:
        func_09ACB520_game_task(p, 4, 0x51, 0x13);
        func_09ACB520_game_task(p, 0x2c, 0x20, 0x13);
        func_09ACB520_game_task(p, 0x44, 0x11, 6);
        func_09ACB520_game_task(p, 0x6a, 2, 9);
        func_09ACB520_game_task(p, 0x6a, 7, 3);
        func_09ACB520_game_task(p, 0x74, 4, 0xe);
        func_09ACB520_game_task(p, 0x24, 0x12, 0x1b);
        break;
    case 0x436:
        func_09ACB520_game_task(p, 6, 0x61, 0x13);
        func_09ACB520_game_task(p, 0x10, 6, 9);
        func_09ACB520_game_task(p, 0x2a, 2, 9);
        func_09ACB520_game_task(p, 0x38, 0, 9);
        func_09ACB520_game_task(p, 4, 0x12, 0x1b);
        func_09ACB520_game_task(p, 0x2c, 3, 0x1b);
        func_09ACB520_game_task(p, 0x38, 3, 0x17);
        func_09ACB520_game_task(p, 0x4e, 3, 0x17);
        break;
    case 0x438:
        if (p->unk298 == 3 && p->unk299 == 0x13) {
            func_09ACB520_game_task(p, 0x1C, 0x56, 0x13);
            func_09ACB520_game_task(p, 0x48, 0x4C, 0x13);
            func_09ACB520_game_task(p, 0x66, 0x16, 0x13);
            func_09ACB520_game_task(p, 0x5A, 0x17, 0x13);
            func_09ACB520_game_task(p, 0x66, 0x18, 0x13);
            func_09ACB520_game_task(p, 4, 6, 9);
            func_09ACB520_game_task(p, 0x4E, 2, 0xE);
            func_09ACB520_game_task(p, 0x52, 1, 9);
        } else if (p->unk298 == 3 && p->unk299 == 0x18) {
            func_09ACB520_game_task(p, 0x1C, 0x56, 0x13);
            func_09ACB520_game_task(p, 0x66, 0x16, 0x13);
            func_09ACB520_game_task(p, 0x5A, 0x18, 0x13);
            func_09ACB520_game_task(p, 0x48, 0x19, 0x13);
            func_09ACB520_game_task(p, 4, 6, 9);
            func_09ACB520_game_task(p, 0x4E, 2, 0xE);
            func_09ACB520_game_task(p, 0x52, 1, 9);
        } else {
            func_09ACB520_game_task(p, 0x22, 0x5F, 0x13);
            func_09ACB520_game_task(p, 0x50, 0x16, 0x13);
            func_09ACB520_game_task(p, 4, 6, 9);
            func_09ACB520_game_task(p, 0x4E, 2, 0xE);
            func_09ACB520_game_task(p, 0x52, 1, 9);
        }
        break;
    case 0x439:
        func_09ACB520_game_task(p, 0x34, 0x22, 0x13);
        func_09ACB520_game_task(p, 0x66, 2, 9);
        func_09ACB520_game_task(p, 0x84, 2, 0xe);
        break;
    case 0x43A:
        func_09ACB520_game_task(p, 0x16, 0x1a, 0x13);
        func_09ACB520_game_task(p, 4, 6, 9);
        func_09ACB520_game_task(p, 8, 0x12, 9);
        func_09ACB520_game_task(p, 8, 3, 0x1b);
        func_09ACB520_game_task(p, 0x18, 5, 0x1b);
        func_09ACB520_game_task(p, 0x18, 4, 0x17);
        func_09ACB520_game_task(p, 0x1a, 0x14, 3);
        break;
    case 0x43B:
        func_09ACB520_game_task(p, 0x12, 0x16, 0x13);
        func_09ACB520_game_task(p, 0x32, 0x13, 3);
        break;
    case 0x43C:
        func_09ACB520_game_task(p, 4, 0x37, 0x13);
        func_09ACB520_game_task(p, 0x32, 0x39, 0x13);
        func_09ACB520_game_task(p, 8, 8, 3);
        func_09ACB520_game_task(p, 6, 2, 9);
        func_09ACB520_game_task(p, 0x48, 2, 9);
        func_09ACB520_game_task(p, 0x4e, 1, 0xe);
        func_09ACB520_game_task(p, 0x4a, 5, 0x1b);
        func_09ACB520_game_task(p, 0x4e, 4, 0x1b);
        break;
    case 0x43D:
        func_09ACB520_game_task(p, 4, 0x36, 0x13);
        func_09ACB520_game_task(p, 0x32, 0x37, 0x13);
        func_09ACB520_game_task(p, 0x24, 2, 9);
        func_09ACB520_game_task(p, 0x34, 0x14, 3);
        func_09ACB520_game_task(p, 0x22, 4, 0x1b);
        func_09ACB520_game_task(p, 0x26, 3, 0x17);
        func_09ACB520_game_task(p, 0x46, 5, 0x1b);
        func_09ACB520_game_task(p, 0x4a, 4, 0x17);
        func_09ACB520_game_task(p, 0x6a, 3, 0x1b);
        func_09ACB520_game_task(p, 0x70, 3, 0x17);
        func_09ACB520_game_task(p, 0x4a, 2, 0xe);
        func_09ACB520_game_task(p, 0x4e, 1, 9);
        func_09ACB520_game_task(p, 0x6a, 0, 9);
        func_09ACB520_game_task(p, 0x70, 6, 0xe);
        break;
    case 0x43E:
        func_09ACB520_game_task(p, 4, 6, 9);
        func_09ACB520_game_task(p, 8, 0x37, 0x13);
        func_09ACB520_game_task(p, 0x74, 0x2c, 0x13);
        func_09ACB520_game_task(p, 0xa0, 0x38, 0x13);
        func_09ACB520_game_task(p, 0x3e, 0x13, 0xe);
        func_09ACB520_game_task(p, 0x32, 0x12, 0x17);
        func_09ACB520_game_task(p, 0x48, 0x13, 0x1b);
        func_09ACB520_game_task(p, 0x50, 0, 0xe);
        func_09ACB520_game_task(p, 0x60, 1, 9);
        func_09ACB520_game_task(p, 0x60, 0x12, 0x1b);
        func_09ACB520_game_task(p, 0x9a, 2, 9);
        func_09ACB520_game_task(p, 0xa2, 1, 0xe);
        func_09ACB520_game_task(p, 0xac, 3, 0x1b);
        func_09ACB520_game_task(p, 0x3a, 0xc, 0xe);
        func_09ACB520_game_task(p, 0x46, 0xb, 0xe);
        func_09ACB520_game_task(p, 0x4a, 0x14, 0xe);
        break;
    case 0x43F:
        func_09ACB520_game_task(p, 0xc, 0x1d, 0x13);
        func_09ACB520_game_task(p, 0x10, 5, 0x17);
        func_09ACB520_game_task(p, 0x12, 5, 0x1b);
        func_09ACB520_game_task(p, 0x12, 0x14, 3);
        func_09ACB520_game_task(p, 0x1c, 2, 0xe);
        func_09ACB520_game_task(p, 0x20, 1, 9);
        func_09ACB520_game_task(p, 0x26, 4, 0x17);
        func_09ACB520_game_task(p, 0x28, 3, 0x1b);
        func_09ACB520_game_task(p, 0x32, 0x1e, 0x13);
        func_09ACB520_game_task(p, 0x34, 5, 0x17);
        func_09ACB520_game_task(p, 0x32, 5, 0x1b);
        func_09ACB520_game_task(p, 0x34, 0x14, 3);
        func_09ACB520_game_task(p, 0x40, 2, 0xe);
        func_09ACB520_game_task(p, 0x42, 1, 9);
        func_09ACB520_game_task(p, 0x4c, 4, 0x17);
        func_09ACB520_game_task(p, 0x4e, 3, 0x1b);
        func_09ACB520_game_task(p, 0x56, 0x1d, 0x13);
        func_09ACB520_game_task(p, 0x54, 5, 0x17);
        func_09ACB520_game_task(p, 0x56, 5, 0x1b);
        func_09ACB520_game_task(p, 0x54, 0x14, 3);
        func_09ACB520_game_task(p, 0x64, 2, 0xe);
        func_09ACB520_game_task(p, 0x66, 1, 9);
        break;
    case 0x440:
        func_09ACB520_game_task(p, 2, 0x19, 0x13);
        func_09ACB520_game_task(p, 0x88, 0x2c, 0x13);
        func_09ACB520_game_task(p, 0x16, 9, 0xe);
        func_09ACB520_game_task(p, 0x22, 7, 9);
        func_09ACB520_game_task(p, 0x22, 9, 9);
        func_09ACB520_game_task(p, 0x7c, 6, 9);
        func_09ACB520_game_task(p, 0x38, 4, 0x17);
        func_09ACB520_game_task(p, 0x48, 4, 0x1b);
        func_09ACB520_game_task(p, 0x76, 3, 0x1b);
        func_09ACB520_game_task(p, 0xa4, 3, 0x17);
        break;
    case 0x442:
        func_09ACB520_game_task(p, 0xa, 0x1d, 0x13);
        func_09ACB520_game_task(p, 0xe, 5, 0x17);
        func_09ACB520_game_task(p, 0x10, 5, 0x1b);
        func_09ACB520_game_task(p, 0x10, 0x14, 3);
        func_09ACB520_game_task(p, 0x46, 0x37, 0x13);
        func_09ACB520_game_task(p, 0x1e, 2, 0xe);
        func_09ACB520_game_task(p, 0x22, 1, 9);
        func_09ACB520_game_task(p, 0x24, 8, 3);
        break;
    case 0x443:
        func_09ACB520_game_task(p, 2, 9, 3);
        func_09ACB520_game_task(p, 2, 0x16, 3);
        break;
    }
}
