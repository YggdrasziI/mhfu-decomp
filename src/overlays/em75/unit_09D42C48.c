/* unit_09D42C48: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D42C48_em75.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09D42C48_em75: per-animation sound/effect events. Copies the animation
 * id at +0x324 into (+0x790)+0x2 when it changed, refreshes +0x40C when
 * func_08865BAC returns 1, then dispatches on that id: each case schedules
 * timed calls. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB888(UnkObj_A *p, s32 n, s32 a, s32 b, s32 c);
extern s32 func_09ACB9C8(UnkObj_A *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern s32 func_09ACBBA8(UnkObj_A *p, s32 n, s32 a, s32 b);
extern void func_09D36BF0_em75(UnkObj_A *p, s32 frame, s32 arg2, s32 arg3);

void func_09D42C48_em75(char *p) {
    char *s = p + 0x790;

    if (*(u16 *)(p + 0x324) != *(s16 *)(s + 0x2)) {
        *(s16 *)(s + 0x2) = *(u16 *)(p + 0x324);
    }
    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 2);
    }
    switch (*(s16 *)(s + 0x2)) {
    case 0x3EA:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x3, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4A, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5A, 0x5, 0x14);
        break;
    case 0x3EB:
        func_09D36BF0_em75((UnkObj_A *)p, 0x38, 0x1F, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9C, func_0888553C(D_08A62D8C, 0x28, 0x1, 0x28, 0x2), 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0xF, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6E, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA0, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4E, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8E, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xDA, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x66, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA6, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0xF2, 0x5, 0x1A);
        break;
    case 0x3EC:
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x53, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x1, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x2, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x84, 0x6, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x40, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9C, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x11, 0);
        break;
    case 0x3EF:
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0x5, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5C, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0xC, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4C, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x28, 0x21);
        break;
    case 0x3F0:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x1, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x1, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0xC, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x44, 0x5, 0x1A);
        break;
    case 0x3F1:
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x52, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x1, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4C, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x126, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x184, 0x1, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x104, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x13A, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xD6, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x40, 0xC, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x9, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x78, 0xC, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x44, 0x5, 0x20);
        break;
    case 0x3F2:
        func_09D36BF0_em75((UnkObj_A *)p, 0x32, 0x31, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x88, 0x3, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1C, 0, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0xC, 0);
        break;
    case 0x3F9:
        func_09D36BF0_em75((UnkObj_A *)p, 0x28, 0x46, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x82, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5E, 0x6, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x88, 0x6, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0xBC, 0x6, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6E, 0, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9C, 0, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0xD0, 0, 0x14);
        break;
    case 0x40A:
        func_09D36BF0_em75((UnkObj_A *)p, 0x2A, 0x4A, 0x21);
        break;
    case 0x40D:
        func_09D36BF0_em75((UnkObj_A *)p, 0xB0, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE6, 0x5, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4A, 0, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x76, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5E, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0x11, 0);
        break;
    case 0x40E:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x21, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6A, 0xC, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x98, 0x9, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xAE, 0x1, 0);
        break;
    case 0x410:
        func_09D36BF0_em75((UnkObj_A *)p, 0x44, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5C, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0xC4, 0x5, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xF4, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE4, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A, 0x54, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A, 0x2C, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8C, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7A, 0x11, 0);
        break;
    case 0x412:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x32, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A, 0x54, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A, 0x2C, 0x21);
        break;
    case 0x413:
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2E, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x124, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x160, 0, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4A, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x70, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x144, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x17E, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x1F, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xBC, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14C, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xC, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10C, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x62, 0x13, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0x88, 0xA, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0xBA, 0x8, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0xC0, 0x17, 0x31);
        func_09ACB9C8((UnkObj_A *)p, 0xC6, 0xF8, 0xE, 0x31, 0x3, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA8, 0xB, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE4, 0xA, 0x31);
        break;
    case 0x416:
        func_09ACB9C8((UnkObj_A *)p, 0xD8, 0x20E, 0x51, 0x21, 0x3, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x22, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x220, 0x6, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x228, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x288, 0x1, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x44, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2AC, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4C, 0xF, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x216, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x24C, 0x8, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x238, 0x15, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x28A, 0x28, 0x21);
        func_09ACB888((UnkObj_A *)p, 0xD6, 0xB, 0x6, 0x22);
        func_09ACB888((UnkObj_A *)p, 0xD6, 0xB, 0xC, 0x22);
        break;
    case 0x41B:
        func_09D36BF0_em75((UnkObj_A *)p, 0x100, 0x46, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x56, 0xA, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5C, 0x8, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8C, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x100, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x86, 0x1F, 0x21);
        break;
    case 0x41E:
        func_09ACB9C8((UnkObj_A *)p, 0x80, 0x15E, 0x48, 0x21, 0x3, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x17C, 0, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x19C, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x42, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x18E, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1BA, 0x5, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x80, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xD7, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14C, 0x14, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x188, 0x14, 0x21);
        break;
    case 0x41F:
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2A, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x174, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x19E, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x5, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14A, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x52, 0x30, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x182, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5A, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x146, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8C, 0x10, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3E, 0xE, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0x46, 0x8, 0x31);
        break;
    case 0x420:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x5A, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xBC, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x110, 0x24, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x3, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5E, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA, 0xE, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0xD, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x62, 0xD, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6C, 0xC, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x10, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA8, 0xB, 0x31);
        break;
    case 0x422:
        func_09D36BF0_em75((UnkObj_A *)p, 0x18, 0x50, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x26, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x70, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA8, 0x3, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3E, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x88, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0xBE, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3C, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x2D, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xAC, 0x28, 0x21);
        break;
    case 0x424:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x5A, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10C, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2C, 0x2, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0xD, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x112, 0x2, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x15E, 0x2, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x10, 0xF, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6E, 0x8, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7C, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xD6, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x74, 0x16, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x3, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3E, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x11A, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x156, 0x3, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x11E, 0xA, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0x150, 0xB, 0x31);
        break;
    case 0x425:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x59, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2A, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x2, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0xEE, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x136, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x124, 0x5, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0xC3, 0x1F, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12A, 0x15, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x15E, 0x15, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0xE, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x28, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8E, 0x12, 0);
        break;
    case 0x426:
        func_09D36BF0_em75((UnkObj_A *)p, 0xC, 0x2D, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x58, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xB6, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x12A, 0x15, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x40, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0xB, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5E, 0xB, 0x31);
        break;
    case 0x429:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x59, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2C, 0xE, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x48, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4C, 0xE, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6E, 0x7, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x66, 0x5, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7C, 0x5, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x82, 0xE, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x86, 0xD, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x2F, 0x34);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8C, 0x4, 0x34);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8E, 0xC, 0x34);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x1F, 0x21);
        break;
    case 0x42C:
        func_09ACBBA8((UnkObj_A *)p, 0x6, 0x50, 0x21);
        func_09ACBBA8((UnkObj_A *)p, 0x78, 0x24, 0x21);
        func_09ACBBA8((UnkObj_A *)p, 0xBC, 0x2E, 0x21);
        func_09ACBBA8((UnkObj_A *)p, 0x10E, 0x33, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE0, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x198, 0x10, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x190, 0xC, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A6, 0x9, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1BA, 0x7, 0x20);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2C, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1A, 0x5, 0x14);
        break;
    case 0x42D:
    case 0x432:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x59, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x50, 0x9, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8C, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6, 0xE, 0x31);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6E, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x34, 0x3, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0x7, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x32, 0x8, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5A, 0x4, 0x6);
        break;
    case 0x42E:
    case 0x433:
        func_09D36BF0_em75((UnkObj_A *)p, 0x8, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6E, 0, 0xC);
        break;
    case 0x42F:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x50, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE, 0x1, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5E, 0x1, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8A, 0x1, 0xC);
        break;
    case 0x430:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x50, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE, 0x1, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5E, 0x2, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8A, 0x1, 0x6);
        break;
    case 0x434:
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x4B, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5A, 0x12, 0);
        break;
    case 0x438:
        func_09ACB9C8((UnkObj_A *)p, 0x12, 0x36, 0x27, 0x21, 0x3, 0);
        func_09ACB9C8((UnkObj_A *)p, 0x74, 0x9C, 0x25, 0x21, 0x3, 0);
        func_09ACB9C8((UnkObj_A *)p, 0xCE, 0xEE, 0x28, 0x21, 0x3, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x66, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2E, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE0, 0x3, 0xC);
        break;
    case 0x43B:
        func_09D36BF0_em75((UnkObj_A *)p, 0x5C, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x94, 0x5, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xD2, 0x1, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x144, 0x5, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x162, 0x2, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x36, 0, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x56, 0, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9A, 0, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0xDE, 0x3, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x144, 0, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x192, 0, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x2E, 0x8, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x60, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE0, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x140, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA, 0xE, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0xC, 0xC);
        func_09ACB9C8((UnkObj_A *)p, 0x4, 0x48, 0x2A, 0x21, 0x3, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x68, 0x32, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE6, 0x15, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x118, 0x31, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x174, 0x28, 0x21);
        break;
    case 0x443:
        func_09D36BF0_em75((UnkObj_A *)p, 0xA, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x46, 0x17, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xD6, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x18, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0xD, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x56, 0x1, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9C, 0xD, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0xAE, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0xBC, 0xD, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x64, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x72, 0xD, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x8E, 0x1, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x20, 0x24, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x5A, 0x25, 0x21);
        break;
    case 0x445:
        func_09D36BF0_em75((UnkObj_A *)p, 0x84, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9C, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x114, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x148, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x17E, 0x5, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1AE, 0x5, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xFC, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x148, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x18A, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0xD, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x64, 0x18, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA8, 0x17, 0x20);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1E, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE6, 0x12, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x6E, 0x1F, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x126, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14E, 0xB, 0x34);
        break;
    case 0x446:
        func_09D36BF0_em75((UnkObj_A *)p, 0x12, 0, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA8, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0xC0, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x150, 0, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x178, 0x1, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1B8, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x24, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x32, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x17A, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x1B6, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0xC, 0x1E, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA8, 0x14, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xC0, 0x17, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xF4, 0x26, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x13C, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x60, 0xF, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xBE, 0x8, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xD2, 0xA, 0x34);
        func_09D36BF0_em75((UnkObj_A *)p, 0x100, 0x17, 0x34);
        break;
    case 0x44B:
        func_09D36BF0_em75((UnkObj_A *)p, 0x30, 0x4, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3E, 0x3, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x13C, 0x4, 0xC);
        func_09D36BF0_em75((UnkObj_A *)p, 0x178, 0x5, 0x6);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16, 0x6, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x3C, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x16C, 0x5, 0x1A);
        func_09D36BF0_em75((UnkObj_A *)p, 0x190, 0x5, 0x14);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x27, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x56, 0x28, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x90, 0x2E, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xA4, 0x14, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0xE6, 0x2D, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x11C, 0x25, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x7A, 0xC, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x94, 0x16, 0x21);
        func_09D36BF0_em75((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0xCE, 0x13, 0);
        func_09D36BF0_em75((UnkObj_A *)p, 0x9A, 0xA, 0x34);
        func_09D36BF0_em75((UnkObj_A *)p, 0xAA, 0x8, 0x34);
        func_09D36BF0_em75((UnkObj_A *)p, 0x14A, 0x17, 0x34);
        break;
    }
}
