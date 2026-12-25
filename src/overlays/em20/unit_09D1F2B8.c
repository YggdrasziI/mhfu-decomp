/* func_09D1F2B8_em20: dispatch on the byte at +0x299 (25 sub-states). */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D1F480_em20(char *self);
extern void func_09D1F578_em20(Unk09AC46B0 *self);
extern void func_09D1F870_em20(Unk09AC46B0 *self);
extern void func_09D1F9A8_em20(Unk09AC46B0 *self);
extern void func_09D1FC50_em20(UnkObj_A *self);
extern void func_09D1FDD0_em20(UnkObj_A *self);
extern void func_09D1FF50_em20(UnkObj_A *self);
extern void func_09D201F8_em20(UnkObj_A *self);
extern void func_09D20378_em20(Unk09AC46B0 *self);
extern void func_09D20678_em20(Unk09AC46B0 *self);
extern void func_09D20870_em20(char *self);
extern void func_09D20878_em20(Unk09AC46B0 *self);
extern void func_09D20B18_em20(UnkObj_A *self);
extern void func_09D20C80_em20(Unk09AC46B0 *self);
extern void func_09D21038_em20(UnkObj_A *self);
extern void func_09D21108_em20(UnkObj_A *self);
extern void func_09D211D8_em20(UnkObj_A *self);
extern void func_09D212F0_em20(UnkObj_A *self);
extern void func_09D215B8_em20(Unk09AC46B0 *self);
extern void func_09D21798_em20(UnkObj_A *self);
extern void func_09D219C8_em20(Unk09AC46B0 *self);
extern void func_09D21B28_em20(UnkObj_A *self);
extern void func_09D21C80_em20(Unk09AC46B0 *self);
extern void func_09D21DD0_em20(Unk09AC46B0 *self);
extern void func_09D22018_em20(UnkObj_A *self);

void func_09D1F2B8_em20(char *self) {
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09D1F480_em20(self);
        break;
    case 1:
        func_09D1F578_em20((Unk09AC46B0 *)self);
        break;
    case 2:
        func_09D1F870_em20((Unk09AC46B0 *)self);
        break;
    case 3:
        func_09D1F9A8_em20((Unk09AC46B0 *)self);
        break;
    case 4:
        func_09D1FC50_em20((UnkObj_A *)self);
        break;
    case 5:
        func_09D1FDD0_em20((UnkObj_A *)self);
        break;
    case 6:
        func_09D1FF50_em20((UnkObj_A *)self);
        break;
    case 7:
        func_09D201F8_em20((UnkObj_A *)self);
        break;
    case 8:
        func_09D20378_em20((Unk09AC46B0 *)self);
        break;
    case 9:
        func_09D20678_em20((Unk09AC46B0 *)self);
        break;
    case 10:
        func_09D20870_em20(self);
        break;
    case 11:
        func_09D20878_em20((Unk09AC46B0 *)self);
        break;
    case 12:
        func_09D20B18_em20((UnkObj_A *)self);
        break;
    case 13:
        func_09D20C80_em20((Unk09AC46B0 *)self);
        break;
    case 14:
        func_09D21038_em20((UnkObj_A *)self);
        break;
    case 15:
        func_09D21108_em20((UnkObj_A *)self);
        break;
    case 16:
        func_09D211D8_em20((UnkObj_A *)self);
        break;
    case 17:
        func_09D212F0_em20((UnkObj_A *)self);
        break;
    case 18:
        func_09D215B8_em20((Unk09AC46B0 *)self);
        break;
    case 19:
        func_09D21798_em20((UnkObj_A *)self);
        break;
    case 20:
        func_09D219C8_em20((Unk09AC46B0 *)self);
        break;
    case 21:
        func_09D21B28_em20((UnkObj_A *)self);
        break;
    case 22:
        func_09D21C80_em20((Unk09AC46B0 *)self);
        break;
    case 23:
        func_09D21DD0_em20((Unk09AC46B0 *)self);
        break;
    case 24:
        func_09D22018_em20((UnkObj_A *)self);
        break;
    }
}
