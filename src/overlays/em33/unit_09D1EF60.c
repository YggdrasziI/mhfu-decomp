#include "unk_sound.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520(UnkObj_A *p, s32 n, s32 a, s32 b);

void func_09D1EF60_em33(char *p) {
    char *s = p + 0x790;

    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 2);
    }
    if (*(u16 *)(p + 0x324) != *(s16 *)(s + 0x16)) {
        *(s16 *)(s + 0x16) = *(u16 *)(p + 0x324);
    }
    switch (*(s16 *)(s + 0x16)) {
    case 0x3e9:
        break;
    case 0x3ea:
        func_09ACB520((UnkObj_A *)p, 0x5c, 0xd, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x7a, 0xd, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x92, 0xd, 0x17);
        func_09ACB520((UnkObj_A *)p, 0xb6, 0xd, 0x17);
        func_09ACB520((UnkObj_A *)p, 0xd2, 0xd, 0x17);
        func_09ACB520((UnkObj_A *)p, 0xf0, 0xd, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x10e, 0xd, 0x17);
        break;
    case 0x3eb:
        func_09ACB520((UnkObj_A *)p, 0xe, 0x51, 0x17);
        break;
    case 0x3ec:
        func_09ACB520((UnkObj_A *)p, 0x6, 0x4a, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x20, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x32, 0x0, 0x0);
        break;
    case 0x3ed:
        func_09ACB520((UnkObj_A *)p, 0x4, func_0888553C(D_08A62D8C, 0x10, 0x4, 0x11, 0x4), 0x17);
        func_09ACB520((UnkObj_A *)p, 0x54, func_0888553C(D_08A62D8C, 0x11, 0x4, 0x12, 0x4), 0x17);
        func_09ACB520((UnkObj_A *)p, 0xc8, func_0888553C(D_08A62D8C, 0x10, 0x4, 0x12, 0x4), 0x17);
        break;
    case 0x3ee:
        func_09ACB520((UnkObj_A *)p, 0x16, 0xe, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x3a, 0xe, 0x17);
        break;
    case 0x3f1:
        func_09ACB520((UnkObj_A *)p, 0xa, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1c, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x3a, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x40, 0x0, 0x0);
        break;
    case 0x3f2:
        func_09ACB520((UnkObj_A *)p, 0x6, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xe, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x12, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x13, 0x0);
        break;
    case 0x3f3:
        func_09ACB520((UnkObj_A *)p, 0x10, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xc, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x14, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x32, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x34, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x3a, 0x13, 0x0);
        break;
    case 0x3f4:
    case 0x3f5:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x20, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x24, 0x13, 0x0);
        break;
    case 0x3f6:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x10, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x0, 0x0);
        break;
    case 0x3f7:
    case 0x3fe:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x10, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x16, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x3a, 0x13, 0x0);
        break;
    case 0x3f8:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x7, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x3e, 0x8, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x4c, 0x9, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x94, 0xa, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x12, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x0, 0x0);
        break;
    case 0x3f9:
        func_09ACB520((UnkObj_A *)p, 0xe, 0x2, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x0, 0x0);
        break;
    case 0x3fa:
        func_09ACB520((UnkObj_A *)p, 0x18, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2c, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x13, 0x0);
        break;
    case 0x3fc:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xe, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x13, 0x0);
        break;
    case 0x400:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x49, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x36, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x3a, 0x0, 0x0);
        break;
    case 0x40e:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x40, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x11, 0x17);
        break;
    case 0x40f:
        func_09ACB520((UnkObj_A *)p, 0x2, 0x51, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x17, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x5a, 0x2, 0x0);
        break;
    case 0x424:
    case 0x425:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x4b, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x14, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1c, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x22, 0x0, 0x0);
        break;
    case 0x426:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x4b, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x1, 0x0);
        break;
    case 0x427:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x6, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2c, 0x14, 0x0);
        break;
    case 0x428:
        func_09ACB520((UnkObj_A *)p, 0xe, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x32, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2c, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x3a, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4c, 0x0, 0x0);
        break;
    case 0x429:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x4a, 0x17);
        func_09ACB520((UnkObj_A *)p, 0xe, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x26, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x42, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x7c, 0x14, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x62, 0x1, 0x0);
        break;
    case 0x42b:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x59, 0x17);
        func_09ACB520((UnkObj_A *)p, 0xb8, 0x59, 0x17);
        break;
    case 0x42c:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x55, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x8a, 0x55, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x58, 0x13, 0x0);
        break;
    case 0x42d:
        func_09ACB520((UnkObj_A *)p, 0x4, func_0888553C(D_08A62D8C, 0x56, 0x4, 0x57, 0x4), 0x17);
        func_09ACB520((UnkObj_A *)p, 0xa, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x14, 0x0, 0x0);
        break;
    case 0x410:
        func_09ACB520((UnkObj_A *)p, 0x14, 0x35, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x46, 0x33, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x66, 0x21, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x8, 0x17, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xc, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x12, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x14, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1c, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xa2, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xb0, 0x0, 0x0);
        break;
    case 0x411:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x35, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x2a, 0x9, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x60, 0x21, 0x17);
        func_09ACB520((UnkObj_A *)p, 0xa, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x12, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x50, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x5e, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x76, 0x0, 0x0);
        break;
    case 0x413:
        func_09ACB520((UnkObj_A *)p, 0xc, 0x34, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x36, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x17, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x36, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x16, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x22, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x36, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4a, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x60, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x64, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x66, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x6c, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x80, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x84, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x86, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x8c, 0x13, 0x0);
        break;
    case 0x414:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x22, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x32, 0x5, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x70, 0x2d, 0x17);
        func_09ACB520((UnkObj_A *)p, 0xfa, 0x32, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x13c, 0xc, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x14a, 0x6, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x14e, 0x14, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x24, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x46, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x72, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x94, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xea, 0x0, 0x0);
        break;
    case 0x415:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x2e, 0x17);
        func_09ACB520((UnkObj_A *)p, 0x12, 0x1, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x0, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x3a, 0x0, 0x0);
        break;

    }
}
