/* func_09D28988_em21: per-animation sound/effect events. Copies the animation
 * id at +0x324 into (+0x790)+0x4 when it changed, refreshes +0x40C when
 * func_08865BAC holds, then dispatches on that id: each case schedules timed
 * calls. */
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

void func_09D28988_em21(char *p) {
    char *s = p + 0x790;

    if (*(u16 *)(p + 0x324) != *(s16 *)(p + 0x794)) {
        *(s16 *)(s + 0x4) = *(u16 *)(p + 0x324);
    }
    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 2);
    }
    switch (*(s16 *)(s + 0x4)) {
    case 0x3e9:
        func_09ACB520((UnkObj_A *)p, 0x40, 0x20, 0x23);
        func_09ACB520((UnkObj_A *)p, 0xc8, func_0888553C(D_08A62D8C, 0x21, 0x2, 0x21, 0x2), 0x23);
        func_09ACB520((UnkObj_A *)p, 0x19a, func_0888553C(D_08A62D8C, 0x21, 0x2, 0x21, 0x2), 0x23);
        break;
    case 0x3eb:
        func_09ACB520((UnkObj_A *)p, 0x34, 0x1, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x1, 0x1a);
        break;
    case 0x3ec:
        func_09ACB520((UnkObj_A *)p, 0xa, 0x56, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1c, 0x6, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x34, 0x6, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x4c, 0x6, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x64, 0x6, 0x1a);
        break;
    case 0x3ed:
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x1, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x1, 0x1a);
        break;
    case 0x3ee:
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x1, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x1, 0x14);
        break;
    case 0x3f2:
        func_09ACB520((UnkObj_A *)p, 0x6, 0x59, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x6, 0x4, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x4c, 0x0, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x1c, 0x12, 0x14);
        break;
    case 0x3f3:
        func_09ACB520((UnkObj_A *)p, 0xe, 0xb, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x12, 0xb, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x46, 0xb, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x42, 0xb, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x7a, 0xb, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x7e, 0xb, 0xc);
        break;
    case 0x3fa:
        func_09ACB520((UnkObj_A *)p, 0x28, 0x8, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0xd, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0xd, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x52, 0xb, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x56, 0xb, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x88, 0xb, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x8c, 0xb, 0xc);
        func_09ACB520((UnkObj_A *)p, 0xb6, 0xb, 0x6);
        func_09ACB520((UnkObj_A *)p, 0xba, 0xb, 0xc);
        break;
    case 0x3fb:
        func_09ACB520((UnkObj_A *)p, 0x2, 0xb, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x6, 0xb, 0xc);
        func_09ACB520((UnkObj_A *)p, 0xc, 0x4, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x1, 0x14);
        func_09ACB520((UnkObj_A *)p, 0xe, 0x9, 0x0);
        break;
    case 0x401:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x1f, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x6c, 0x22, 0x23);
        func_09ACB520((UnkObj_A *)p, 0xaa, 0x20, 0x23);
        func_09ACB520((UnkObj_A *)p, 0xd6, 0x22, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x114, 0x1f, 0x23);
        break;
    case 0x407:
        func_09ACB520((UnkObj_A *)p, 0x2, 0x55, 0x23);
        func_09ACB520((UnkObj_A *)p, 0xb6, 0x55, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x16c, 0x55, 0x23);
        break;
    case 0x408:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x57, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x46, 0x0, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x8e, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x17, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x13, 0x0);
        break;
    case 0x409:
        func_09ACB520((UnkObj_A *)p, 0x46, 0x55, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x1f, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x7e, 0x3, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0xb6, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x16, 0x0);
        break;
    case 0x40a:
        func_09ACB520((UnkObj_A *)p, 0x24, 0x57, 0x23);
        break;
    case 0x40c:
        func_09ACB520((UnkObj_A *)p, 0x24, 0x24, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x22, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x14, 0x0, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x28, 0x0, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x3c, 0x15, 0x22);
        func_09ACB520((UnkObj_A *)p, 0x3c, 0xc, 0xc);
        func_09ACB520((UnkObj_A *)p, 0xc, 0xc, 0x6);
        func_09ACB520((UnkObj_A *)p, 0xa6, 0x0, 0x1a);
        break;
    case 0x40d:
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x48, 0x23);
        func_09ACB520((UnkObj_A *)p, 0xc, 0xc, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x1c, 0x2, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x48, 0x1, 0x1a);
        break;
    case 0x40e:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x57, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x48, 0x16, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xa4, 0x9, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x90, 0x3, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x88, 0xe, 0x6);
        func_09ACB520((UnkObj_A *)p, 0xb2, 0x4, 0x22);
        break;
    case 0x413:
        func_09ACB520((UnkObj_A *)p, 0x8, 0x23, 0x23);
        func_09ACB520((UnkObj_A *)p, 0xe, 0xf, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x14, 0x2a);
        func_09ACB520((UnkObj_A *)p, 0x2a, 0x0, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x48, 0x1, 0x14);
        break;
    case 0x417:
        func_09ACB520((UnkObj_A *)p, 0x4a, 0x51, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x2, 0x12, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x50, 0x18, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x14, 0x28, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4c, 0xd, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x48, 0xd, 0xc);
        func_09ACB520((UnkObj_A *)p, 0xb4, 0x13, 0x6);
        func_09ACB520((UnkObj_A *)p, 0xbb, 0x13, 0xc);
        func_09ACB520((UnkObj_A *)p, 0xf0, 0x12, 0x0);
        break;
    case 0x418:
        func_09ACB520((UnkObj_A *)p, 0x2, 0x22, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x22, 0x22, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x40, 0x22, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x72, 0x20, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x10, 0x1, 0x14);
        break;
    case 0x424:
        func_09ACB520((UnkObj_A *)p, 0x6, 0x53, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x48, 0x13, 0x2a);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x6, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x11, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x94, 0x3, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x34, 0xc, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x38, 0xd, 0xc);
        func_09ACB520((UnkObj_A *)p, 0xc2, 0x3, 0x1a);
        break;
    case 0x425:
        func_09ACB520((UnkObj_A *)p, 0x6, 0x53, 0x23);
        func_09ACB520((UnkObj_A *)p, 0xa, 0x12, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x6, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x4, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x48, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x6a, 0x3, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0xac, 0x3, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x5a, 0x15, 0x0);
        break;
    case 0x426:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x4f, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x56, 0x1f, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x10, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x4, 0xd, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x8, 0xd, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x62, 0x13, 0x2a);
        func_09ACB520((UnkObj_A *)p, 0x7e, 0x3, 0x1a);
        break;
    case 0x427:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4c, 0x1f, 0x23);
        break;
    case 0x428:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x44, 0x20, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x78, 0x3, 0x1a);
        break;
    case 0x42a:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x13, 0x0);
        break;
    case 0x42b:
        func_09ACB520((UnkObj_A *)p, 0x46, 0x55, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x46, 0x17, 0x0);
        break;
    case 0x42c:
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x54, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x8, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x14, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x30, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x2e, 0x23);
        break;
    case 0x42d:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x13, 0x2a);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x9, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x11, 0x0);
        break;
    case 0x42e:
        func_09ACB520((UnkObj_A *)p, 0x20, 0x1d, 0x22);
        func_09ACB520((UnkObj_A *)p, 0x44, 0x1c, 0x0);
        break;
    case 0x42f:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x20, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x0, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x3e, 0x1, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x0);
        break;
    case 0x432:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x13, 0x2a);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x9, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x11, 0x0);
        break;
    case 0x433:
        func_09ACB520((UnkObj_A *)p, 0x20, 0x1d, 0x22);
        func_09ACB520((UnkObj_A *)p, 0x44, 0x1c, 0x0);
        break;
    case 0x434:
        func_09ACB520((UnkObj_A *)p, 0x10, 0x5a, 0x23);
        break;
    case 0x447:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x10, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xa, 0x12, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x14, 0x9, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x27, 0x23);
        break;
    case 0x448:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x50, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x16, 0x12, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x48, 0x12, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0xc, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x8, 0xc, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x13, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x0);
        break;
    case 0x449:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x22, 0x16, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x26, 0x16, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x62, 0x4, 0x22);
        func_09ACB520((UnkObj_A *)p, 0x6c, 0x3, 0x22);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x2b, 0x23);
        break;
    case 0x44a:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x50, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x8, 0x16, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x6c, 0x3, 0x22);
        func_09ACB520((UnkObj_A *)p, 0x46, 0x20, 0x23);
        break;
    case 0x44d:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x15, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x2a);
        break;
    case 0x44f:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x24, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x20, 0x15, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x24, 0x15, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x46, 0x17, 0x2a);
        break;
    case 0x450:
        func_09ACB520((UnkObj_A *)p, 0x14, 0x56, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x15, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x22, 0x30, 0x2a);
        break;
    case 0x451:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x15, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x30, 0x2a);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x30, 0x2a);
        break;
    case 0x452:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x0);
        break;
    case 0x453:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x0);
        break;
    case 0x454:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x56, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x30, 0x30, 0x2a);
        break;
    case 0x457:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x53, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x17, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x7a, 0x16, 0x0);
        break;
    case 0x458:
        func_09ACB520((UnkObj_A *)p, 0x58, 0x51, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x1a, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x28, 0x23);
        break;
    case 0x45a:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x2a);
        break;
    case 0x45b:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x2a);
        break;
    case 0x45c:
        func_09ACB520((UnkObj_A *)p, 0x58, 0x51, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x18, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x28, 0x23);
        break;
    case 0x45d:
        func_09ACB520((UnkObj_A *)p, 0x58, 0x51, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x18, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x28, 0x23);
        break;
    case 0x45f:
        func_09ACB520((UnkObj_A *)p, 0x14, 0x27, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0xd, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x8, 0xd, 0xc);
        break;
    case 0x460:
        func_09ACB520((UnkObj_A *)p, 0x8, 0x33, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x12, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x15, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x14, 0x0);
        break;
    case 0x461:
        func_09ACB520((UnkObj_A *)p, 0xe, 0x10, 0x0);
        func_09ACB520((UnkObj_A *)p, 0xa, 0x9, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x8, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x12, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x20, 0x23);
        break;
    case 0x462:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x35, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x32, 0x35, 0x0);
        break;
    case 0x463:
        func_09ACB520((UnkObj_A *)p, 0x8, 0x33, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x12, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x15, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x14, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x36, 0x9, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x3c, 0x1d, 0x0);
        break;
    case 0x464:
        func_09ACB520((UnkObj_A *)p, 0x18, 0x12, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x18, 0x15, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x36, 0x0, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x3c, 0x4, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x1);
        break;
    case 0x466:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x53, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x5a, 0x30, 0x2a);
        break;
    case 0x467:
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x54, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x2e, 0x8, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x14, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x2e, 0x23);
        break;
    case 0x468:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x2c, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x10, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x32, 0x9, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x23);
        break;
    case 0x469:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x52, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x10, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x32, 0x9, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x23);
        break;
    case 0x46a:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x16, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x86, 0x17, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x86, 0x16, 0x23);
        break;
    case 0x46b:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x17, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x20, 0x16, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x6e, 0x15, 0x23);
        break;
    case 0x46c:
        func_09ACB520((UnkObj_A *)p, 0x24, 0x17, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x12, 0x16, 0x22);
        func_09ACB520((UnkObj_A *)p, 0x46, 0x16, 0x22);
        break;
    case 0x46d:
        func_09ACB520((UnkObj_A *)p, 0xa, 0x6, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x1f, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x12, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x15, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x14, 0x0);
        break;
    case 0x46e:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x34, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x30, 0x0);
        break;
    case 0x46f:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x34, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x1e, 0x30, 0x0);
        break;
    case 0x470:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x12, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0xa, 0x3, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x70, 0x4, 0x14);
        func_09ACB520((UnkObj_A *)p, 0xd8, 0x1, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0x108, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x15, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x8, 0x0);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x1f, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x54, 0x16, 0x0);
        break;
    case 0x471:
        func_09ACB520((UnkObj_A *)p, 0x4, 0x57, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x122, 0x55, 0x23);
        break;
    case 0x472:
        func_09ACB520((UnkObj_A *)p, 0x1a, 0x53, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x78, 0x52, 0x23);
        break;
    case 0x473:
        func_09ACB520((UnkObj_A *)p, 0x58, 0x51, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x74, 0x18, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0x28, 0x23);
        func_09ACB520((UnkObj_A *)p, 0x4, 0xc, 0x6);
        func_09ACB520((UnkObj_A *)p, 0x8, 0xc, 0xc);
        func_09ACB520((UnkObj_A *)p, 0x38, 0x2, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x3e, 0x4, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0xf6, 0x3, 0x14);
        func_09ACB520((UnkObj_A *)p, 0x11e, 0x3, 0x1a);
        func_09ACB520((UnkObj_A *)p, 0xf4, 0xc, 0x0);
        break;
    }
}
