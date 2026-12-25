/* unit_09D27968: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27968_em83.
 */
#include "unk_objects.h"

/* em83 0x09D27968: runs the handler of the current action (byte +0x299). */

typedef unsigned char u8;
typedef int s32;

extern void func_09D1E9C0_em83(Unk09AC46B0 *self);
extern void func_09D1EAA0_em83(Unk09AC46B0 *self);
extern void func_09D1EBA0_em83(Unk09AC46B0 *self);
extern void func_09D1EC78_em83(char *self);
extern void func_09D1ED18_em83(Unk09AC46B0 *self, s32 alt);
extern void func_09D1EEA8_em83(Unk09AC46B0 *self);
extern void func_09D1EF88_em83(Unk09AC46B0 *self);
extern void func_09D1F018_em83(Unk09AC46B0 *self);
extern void func_09D1F170_em83(Unk09AC46B0 *self);
extern void func_09D1F2C8_em83(Unk09AC46B0 *self);
extern void func_09D1F400_em83(Unk09AC46B0 *self);
extern void func_09D1F570_em83(Unk09AC46B0 *self);
extern void func_09D1F650_em83(Unk09AC46B0 *self);
extern void func_09D1F7C0_em83(Unk09AC46B0 *self);
extern void func_09D1F920_em83(Unk09AC46B0 *self);
extern void func_09D1FA00_em83(Unk09AC46B0 *self);
extern void func_09D1FAA0_em83(Unk09AC46B0 *self);

void func_09D27968_em83(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09D1E9C0_em83(self);
        break;
    case 1:
        func_09D1EAA0_em83(self);
        break;
    case 2:
        func_09D1EBA0_em83(self);
        break;
    case 3:
        func_09D1EC78_em83((char *)self);
        break;
    case 5:
        func_09D1ED18_em83((Unk09AC46B0 *)(UnkObj_A *)self, 0);
        break;
    case 6:
        func_09D1EEA8_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 7:
        func_09D1EF88_em83(self);
        break;
    case 8:
        func_09D1F018_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0xA:
        func_09D1F170_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0xC:
        func_09D1F2C8_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0xD:
        func_09D1EEA8_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0xE:
        func_09D1F400_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0xF:
        func_09D1F570_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0x10:
        func_09D1F650_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0x11:
        func_09D1F570_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0x12:
        func_09D1F7C0_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0x13:
        func_09D1F920_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0x14:
        func_09D1EF88_em83(self);
        break;
    case 0x15:
        func_09D1EF88_em83(self);
        break;
    case 0x16:
        func_09D1EF88_em83(self);
        break;
    case 0x29:
        func_09D1ED18_em83((Unk09AC46B0 *)(UnkObj_A *)self, 1);
        break;
    case 0x2A:
        func_09D1EEA8_em83((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 0x2B:
        func_09D1FA00_em83(self);
        break;
    case 0x2C:
        func_09D1FAA0_em83(self);
        break;
    }
}
