/* unit_09D40130: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D40130_em75.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09D40130_em75: per-animation sound/effect events. Copies the animation
 * id at +0x324 into (+0x790)+0x2 when it changed, refreshes +0x40C when
 * func_08865BAC holds, then dispatches on that id: each case schedules timed
 * calls. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB9C8(UnkObj_A *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_09D36BF0_em75(UnkObj_A *p, s32 frame, s32 arg2, s32 arg3);

void func_09D40130_em75(char *p) {
    char *s = p + 0x790;

    if (*(u16 *)(p + 0x324) != *(s16 *)(p + 0x792)) {
        *(s16 *)(s + 0x2) = *(u16 *)(p + 0x324);
    }
    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 2);
    }
    switch (*(s16 *)(s + 0x2)) {
    case 0x3e9:
        break;
    case 0x3ea:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2c, 0x3, 0xf);
        break;
    case 0x3eb:
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x74, 0x0, 0x1e);
        break;
    case 0x3ec:
        func_09D36BF0_em75((UnkObj_A *)p, 0x18, 0x23, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x0, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x6, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5a, 0x6, 0xf);
        break;
    case 0x3ed:
        func_09D36BF0_em75((UnkObj_A *)p, 0x19, 0x1, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x1, 0x1e);
        break;
    case 0x3ee:
        func_09D36BF0_em75((UnkObj_A *)p, 0x19, 0x1, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x1, 0x19);
        break;
    case 0x3ef:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe, 0x1, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2e, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3a, 0x5, 0xf);
        break;
    case 0x3f0:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe, 0x1, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x18, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3a, 0x0, 0x7);
        break;
    case 0x3f1:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x3, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7a, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x13, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x4, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x11, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x88, 0x4, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc4, 0x6, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2a, 0x37, 0x2c);
        func_09D36BF0_em75((UnkObj_A *)p, 0x76, 0x38, 0x2c);
        break;
    case 0x3f2:
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x31, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x52, 0x3, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x12, 0x19);
        break;
    case 0x3f3:
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0xb, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0xb, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x19, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x32, 0x19, 0xf);
        break;
    case 0x3f4:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x21, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x1, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x1, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5c, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x80, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x10, 0x7);
        func_09ACB9C8((UnkObj_A *)p, 0x30, 0x50, 0x38, 0x28, 0x3, 0x0);
        func_09ACB9C8((UnkObj_A *)p, 0x58, 0x6e, 0x37, 0x28, 0x3, 0x0);
        break;
    case 0x3f5:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x21, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x1, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x1, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5c, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x80, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x10, 0xf);
        func_09ACB9C8((UnkObj_A *)p, 0x30, 0x50, 0x38, 0x28, 0x3, 0x0);
        func_09ACB9C8((UnkObj_A *)p, 0x58, 0x6e, 0x37, 0x28, 0x3, 0x0);
        break;
    case 0x3f6:
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x1a, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe, 0x19, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x19, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2a, 0x19, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2e, 0x19, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x32, 0x19, 0x7);
        break;
    case 0x3f7:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0xc, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0xf, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0xb, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x24, 0xa, 0xf);
        break;
    case 0x3f9:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x27, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x44, func_0888553C(D_08A62D8C, 0x20, 0x1, 0x20, 0x2), 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4a, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x64, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x46, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x62, 0x22, 0x25);
        break;
    case 0x3fa:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x23, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16, 0x0, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x7, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x3b, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3a, 0x36, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x52, 0xd, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x56, 0x3d, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0xb, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x70, 0xa, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x98, 0xb, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa0, 0xa, 0xf);
        break;
    case 0x3fb:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0xb, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0xb, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x1, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6a, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x82, 0x6, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1a, 0x10, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5e, 0x20, 0x25);
        break;
    case 0x3fc:
        func_09D36BF0_em75((UnkObj_A *)p, 0x50, func_0888553C(D_08A62D8C, 0x5a, 0x2, 0x5a, 0x2), 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa8, func_0888553C(D_08A62D8C, 0x5a, 0x2, 0x5a, 0x2), 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x8, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x2, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2c, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x54, 0x28, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x90, 0x28, 0x0);
        break;
    case 0x3fd:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x32, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x25, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3a, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x82, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa0, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb0, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x0, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x94, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb2, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x46, 0x24, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x84, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x44, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5a, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x86, 0x22, 0x25);
        break;
    case 0x3ff:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0xb, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0xc, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x15, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x19, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x19, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0xc, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3c, 0xd, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x19, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4c, 0x19, 0x7);
        break;
    case 0x400:
        break;
    case 0x401:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x60, 0x21, 0x25);
        break;
    case 0x406:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0xc, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0xf, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0xb, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4e, 0xa, 0xf);
        break;
    case 0x407:
        func_09D36BF0_em75((UnkObj_A *)p, 0x18, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x24, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1a, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2a, 0x5, 0x7);
        break;
    case 0x408:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x21, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x6, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2e, 0x5, 0x19);
        break;
    case 0x40a:
        func_09D36BF0_em75((UnkObj_A *)p, 0x2a, 0x2d, 0x25);
        break;
    case 0x40d:
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x57, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x30, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x2, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x76, 0x5, 0x7);
        break;
    case 0x40e:
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x2e, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa8, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x66, 0x15, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xac, 0x9, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x94, 0x7, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x90, 0x2, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9e, 0x3, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb2, 0x4, 0x24);
        break;
    case 0x410:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x50, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x56, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8e, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9a, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa6, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb6, 0x5, 0x19);
        func_09ACB9C8((UnkObj_A *)p, 0x4, 0x2e, 0x24, 0x25, 0x3, 0x0);
        func_09ACB9C8((UnkObj_A *)p, 0x38, 0x5a, 0x18, 0x25, 0x3, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5c, 0x2f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x80, 0x20, 0x25);
        break;
    case 0x411:
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1a, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x6, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6a, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x82, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0xcc, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x56, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6e, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7c, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xca, 0x0, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x24, 0x25);
        func_09ACB9C8((UnkObj_A *)p, 0x46, 0x64, 0x18, 0x25, 0x3, 0x0);
        func_09ACB9C8((UnkObj_A *)p, 0x68, 0x8e, 0x18, 0x25, 0x3, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9e, 0x20, 0x25);
        break;
    case 0x412:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x2, 0xf);
        break;
    case 0x413:
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x66, 0x24, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xfa, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10e, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x40, 0x0, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7e, 0x12, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x90, 0x12, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa6, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x142, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x42, 0x37, 0x28);
        func_09D36BF0_em75((UnkObj_A *)p, 0x92, 0x37, 0x28);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb2, 0x38, 0x28);
        func_09D36BF0_em75((UnkObj_A *)p, 0xd6, 0x38, 0x28);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x35, 0x28);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x4, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9a, 0x3, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x118, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x94, 0x1, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa2, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x142, 0x0, 0x1e);
        break;
    case 0x415:
        func_09D36BF0_em75((UnkObj_A *)p, 0x98, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa8, 0x0, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xac, 0x6, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x66, 0x1, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x24, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x84, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0xc, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x25, 0x7);
        break;
    case 0x416:
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x126, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x144, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x134, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x158, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x20, 0x25);
        if (*(u8 *)(p + 0x298) == 0x6) {
            func_09D36BF0_em75((UnkObj_A *)p, 0x6a, 0x64, 0x25);
        } else {
            func_09D36BF0_em75((UnkObj_A *)p, 0x6a, 0x33, 0x25);
        }
        func_09D36BF0_em75((UnkObj_A *)p, 0x102, 0x21, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x39, 0xd);
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x3e, 0x5);
        func_09D36BF0_em75((UnkObj_A *)p, 0x72, 0x3a, 0xd);
        func_09D36BF0_em75((UnkObj_A *)p, 0x74, 0x3a, 0x5);
        break;
    case 0x417:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x24, 0x6, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x6, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x23, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x36, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x35, 0x0);
        break;
    case 0x418:
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x0, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x54, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x60, 0x6, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5a, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x10, 0x0);
        break;
    case 0x41b:
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5e, 0x27, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x66, 0x39, 0xd);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6a, 0x3e, 0x5);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb8, 0x14, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe0, 0x18, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10c, 0x18, 0x25);
        break;
    case 0x41c:
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x1, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4a, 0xc, 0x28);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x23, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4e, 0x36, 0x0);
        break;
    case 0x41e:
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x24, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xf6, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x120, 0x0, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x102, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x11a, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x78, 0x3a, 0xd);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7c, 0x3a, 0x5);
        func_09D36BF0_em75((UnkObj_A *)p, 0x78, 0x29, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2a, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x30, 0x25);
        break;
    case 0x421:
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5e, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x76, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x92, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x3, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x72, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8c, 0x6, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x10, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x52, 0x20, 0x25);
        break;
    case 0x422:
        func_09D36BF0_em75((UnkObj_A *)p, 0x32, 0x28, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x82, 0x28, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xbc, 0x34, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x112, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xda, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe0, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xf2, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x114, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1a, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x15c, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x162, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16, 0x6, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x6, 0x1e);
        break;
    case 0x423:
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x16, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x1, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1c, 0x5, 0x19);
        break;
    case 0x424:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x53, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x80, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x38, 0x2c);
        func_09D36BF0_em75((UnkObj_A *)p, 0x42, 0x38, 0x2c);
        func_09D36BF0_em75((UnkObj_A *)p, 0x64, 0x37, 0x2c);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2c, 0x2, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x11, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3a, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc2, 0x3, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x90, 0x1, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa0, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x39, 0xd);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x3e, 0x5);
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3a, 0x4, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x94, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xbc, 0x6, 0x19);
        break;
    case 0x425:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x53, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x28, 0x12, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x4, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7c, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9c, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x39, 0xd);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1c, 0x3e, 0x5);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x1, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x28, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x68, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8e, 0x5, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9a, 0x2, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x38, 0x2c);
        break;
    case 0x426:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x27, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x39, 0x5);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x3e, 0xd);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x42, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x98, 0x22, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x12, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9a, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa2, 0x5, 0xf);
        break;
    case 0x429:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x52, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x34, 0x2c);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x15, 0x2c);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3e, 0x2, 0x2c);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x12, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x28, 0x1, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x40, 0x10, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0xd, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0xe, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x42, 0x9, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x46, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x46, 0x11, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x1, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x12, 0xf);
        break;
    case 0x42c:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x53, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x10, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x7, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5a, 0x16, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6e, 0x1f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb9, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x106, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16e, 0x2c, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1c8, 0x3, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1c4, 0x7, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2a, 0x2, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1a, 0x15, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x74, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xbe, 0x6, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe4, 0x6, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8c, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xb4, 0x1, 0x19);
        break;
    case 0x42d:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x52, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x12, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x0, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x11, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x7, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3e, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5c, 0x9, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6e, 0x16, 0x0);
        break;
    case 0x432:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x52, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x12, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x0, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x11, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x7, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3e, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5c, 0x9, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6e, 0x16, 0x0);
        break;
    case 0x42e:
    case 0x433:
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x16, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x1f, 0x25);
        break;
    case 0x42f:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x16, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x50, 0x21, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x1, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x42, 0x1, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x64, 0x1, 0xf);
        break;
    case 0x430:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x16, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x50, 0x21, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x1, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x42, 0x2, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x60, 0x1, 0x7);
        break;
    case 0x434:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x32, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5a, 0x30, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8e, 0x32, 0x25);
        break;
    case 0x435:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x53, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0xb, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3a, 0x14, 0x0);
        break;
    case 0x436:
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x8, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x7, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc, 0x11, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x2c, 0x25);
        break;
    case 0x438:
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1c, 0x16, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x88, 0x2f, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xd2, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe8, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xf6, 0x6, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x104, 0x1f, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16e, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e0, 0x5, 0xf);
        break;
    case 0x43b:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x16, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x10, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1c, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x5, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x6, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0x80, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0xbe, 0x0, 0x19);
        func_09D36BF0_em75((UnkObj_A *)p, 0xe4, 0x0, 0x1e);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x23, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x21, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xa4, 0x2a, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1e, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x52, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x76, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xbe, 0x6, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0xcc, 0x6, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x90, 0x20, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0xc0, 0x1f, 0x25);
        break;
    case 0x442:
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0xd, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x24, 0x3d, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4a, 0xd, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4e, 0x3d, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7c, 0xb, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x80, 0xa, 0xf);
        break;
    case 0x447:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x52, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x3, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x3, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x10, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x7, 0x0);
        break;
    case 0x448:
        func_09D36BF0_em75((UnkObj_A *)p, 0x28, 0x53, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16, 0x12, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x12, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x0, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x44, 0x1, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6e, 0x1, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0xc, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x13, 0x0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x32, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x16, 0x0);
        break;
    case 0x449:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x52, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14, 0x0, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1c, 0x6, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x16, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x16, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7a, 0x8, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x2c, 0x25);
        break;
    case 0x44a:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x50, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x16, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x5, 0x7);
        func_09D36BF0_em75((UnkObj_A *)p, 0x78, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x5, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x16, 0xf);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6c, 0x3, 0x24);
        func_09D36BF0_em75((UnkObj_A *)p, 0x28, 0x29, 0x25);
        func_09D36BF0_em75((UnkObj_A *)p, 0x70, 0x20, 0x25);
        break;
    }
}
