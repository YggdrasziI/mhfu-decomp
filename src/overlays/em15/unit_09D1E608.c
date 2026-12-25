/* unit_09D1E608: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E608_em15.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_08865E40(UnkObj_A *);

void func_09D1E608_em15(Unk09AC46B0 *p, u8 a1) {
    char *q = p->unk790;

    *(u8 *)(q + 4) = 0;
    *(u8 *)(q + 5) = 0;
    *(u8 *)(q + 6) = 0;
    *(u8 *)(q + 7) = a1;
    switch (*(u8 *)(q + 7)) {
    case 0x2:
        *(u8 *)(q + 5) = 1;
        *(u16 *)(q + 8) = 0x26;
        break;
    case 0x3:
        *(u8 *)(q + 5) = 1;
        *(u16 *)(q + 8) = 0x1E;
        break;
    case 0x5:
        *(u8 *)(q + 5) = 1;
        *(u8 *)(q + 6) = 1;
        *(u16 *)(q + 8) = 0x3C;
        break;
    case 0x8:
        *(u8 *)(q + 5) = 1;
        *(u8 *)(q + 6) = 1;
        *(u16 *)(q + 8) = 0x4C;
        break;
    case 0x9:
        *(u8 *)(q + 5) = 1;
        *(u8 *)(q + 6) = 1;
        *(u16 *)(q + 8) = 0;
        break;
    case 0xA:
        *(u8 *)(q + 5) = 1;
        *(u8 *)(q + 6) = 1;
        *(u16 *)(q + 8) = 0x5C;
        break;
    case 0xB:
        *(u8 *)(q + 5) = 1;
        *(u16 *)(q + 8) = 0;
        break;
    case 0xC:
        *(u8 *)(q + 5) = 1;
        *(u16 *)(q + 8) = 0x2C;
        break;
    case 0xD:
        *(u8 *)(q + 5) = 1;
        *(u16 *)(q + 8) = 0;
        break;
    case 0xE:
        *(u8 *)(q + 5) = 1;
        *(u8 *)(q + 6) = 1;
        *(u16 *)(q + 8) = 0x4E;
        break;
    case 0xF:
        *(u8 *)(q + 5) = 1;
        *(u8 *)(q + 6) = 1;
        *(u16 *)(q + 8) = 0x1E;
        break;
    case 0x0:
    case 0x1:
    case 0x4:
    case 0x6:
    case 0x7:
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
