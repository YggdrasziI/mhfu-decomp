/* unit_09D243A0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D243A0_em59.
 */
#include "unk_objects.h"

/* Dispatches on the state byte at 0x299 (jump table jtbl_09D2AC50_em59, 30 words). */

typedef int s32;
typedef unsigned char u8;

extern void func_09D1FA88_em59(Unk09AC46B0 *obj);
extern void func_09D1FCA8_em59(Unk09AC46B0 *obj);
extern void func_09D1FF60_em59(Unk09AC46B0 *obj);
extern void func_09D20020_em59(void);
extern void func_09D20028_em59(void);
extern void func_09D20030_em59(void);
extern void func_09D20038_em59(Unk09AC46B0 *obj);
extern void func_09D202F0_em59(Unk09AC46B0 *obj);
extern void func_09D204F8_em59(Unk09AC46B0 *obj);
extern void func_09D20730_em59(Unk09AC46B0 *obj);
extern void func_09D20948_em59(void);
extern void func_09D20950_em59(Unk09AC46B0 *obj);
extern void func_09D20BF8_em59(void);
extern void func_09D20C00_em59(Unk09AC46B0 *obj);
extern void func_09D20FD8_em59(Unk09AC46B0 *obj);
extern void func_09D21148_em59(Unk09AC46B0 *obj);
extern void func_09D21218_em59(Unk09AC46B0 *obj);
extern void func_09D213B8_em59(Unk09AC46B0 *obj);
extern void func_09D21688_em59(Unk09AC46B0 *obj);
extern void func_09D21868_em59(Unk09AC46B0 *obj);
extern void func_09D21A90_em59(void);
extern void func_09D21A98_em59(Unk09AC46B0 *obj);
extern void func_09D21BF0_em59(Unk09AC46B0 *obj);
extern void func_09D21D58_em59(void);
extern void func_09D21D60_em59(Unk09AC46B0 *obj);

void func_09D243A0_em59(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0x0:
        func_09D1FA88_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x1:
        func_09D1FCA8_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x2:
        func_09D1FF60_em59(obj);
        break;
    case 0x3:
        func_09D20020_em59();
        break;
    case 0x4:
        func_09D20028_em59();
        break;
    case 0x5:
        func_09D20030_em59();
        break;
    case 0x6:
        func_09D20038_em59(obj);
        break;
    case 0x7:
        func_09D202F0_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x8:
        func_09D204F8_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x9:
        func_09D20730_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0xA:
        func_09D20948_em59();
        break;
    case 0xB:
        func_09D20950_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0xC:
        func_09D20BF8_em59();
        break;
    case 0xD:
        func_09D20C00_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0xE:
        func_09D20FD8_em59(obj);
        break;
    case 0xF:
        func_09D21148_em59(obj);
        break;
    case 0x10:
        func_09D21218_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x11:
        func_09D213B8_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x12:
        func_09D21688_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x13:
        func_09D21868_em59(obj);
        break;
    case 0x14:
        func_09D21A90_em59();
        break;
    case 0x15:
        func_09D21A98_em59(obj);
        break;
    case 0x16:
        func_09D21BF0_em59(obj);
        break;
    case 0x17:
        func_09D21D58_em59();
        break;
    case 0x18:
        func_09D21D60_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x19:
        func_09D1FA88_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x1A:
        func_09D21D60_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x1B:
        func_09D21218_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x1C:
        func_09D202F0_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x1D:
        func_09D1FCA8_em59((Unk09AC46B0 *)(char *)obj);
        break;
    }
}
