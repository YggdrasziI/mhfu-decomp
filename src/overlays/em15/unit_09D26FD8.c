/* unit_09D26FD8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26FD8_em15.
 */
#include "unk_objects.h"

/* func_09D26FD8_em15 (em15.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D31BA0_em15, 42 words). */

void func_09D1ED40_em15(UnkObj_A *self);
void func_09D1EDF0_em15(UnkObj_A *self);
void func_09D1EE78_em15(Unk09AC46B0 *self);
void func_09D1EF40_em15(Unk09AC46B0 *self);
void func_09D1F008_em15(UnkObj_A *self);
void func_09D1F088_em15(UnkObj_A *self);
void func_09D1F160_em15(UnkObj_A *self);
void func_09D1F1E0_em15(UnkObj_A *self);
void func_09D1F270_em15(Unk09AC46B0 *self);
void func_09D1F300_em15(Unk09AC46B0 *self);
void func_09D1F408_em15(UnkObj_A *self);
void func_09D1F528_em15(UnkObj_A *self);
void func_09D1F8A0_em15(UnkObj_A *self);
void func_09D1F920_em15(Unk09AC46B0 *self);
void func_09D1FA30_em15(UnkObj_A *self);
void func_09D1FAE8_em15(Unk09AC46B0 *self);
void func_09D1FC60_em15(Unk09AC46B0 *self);
void func_09D1FD98_em15(Unk09AC46B0 *self);
void func_09D1FF08_em15(UnkObj_A *self);
void func_09D1FF78_em15(Unk09AC46B0 *self);
void func_09D20058_em15(Unk09AC46B0 *self);
void func_09D20138_em15(UnkObj_A *self);
void func_09D20288_em15(Unk09AC46B0 *self);
void func_09D203C0_em15(Unk09AC46B0 *self);
void func_09D20520_em15(Unk09AC46B0 *self);
void func_09D20680_em15(Unk09AC46B0 *self);

void func_09D26FD8_em15(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09D1ED40_em15((UnkObj_A *)self);
        break;
    case 1:
        func_09D1EDF0_em15((UnkObj_A *)self);
        break;
    case 2:
        func_09D1EE78_em15((Unk09AC46B0 *)self);
        break;
    case 3:
        func_09D1EF40_em15((Unk09AC46B0 *)self);
        break;
    case 4:
        func_09D1F008_em15((UnkObj_A *)self);
        break;
    case 5:
        func_09D1F088_em15((UnkObj_A *)self);
        break;
    case 6:
        func_09D1F160_em15((UnkObj_A *)self);
        break;
    case 7:
        func_09D1F1E0_em15((UnkObj_A *)self);
        break;
    case 8:
        func_09D1F270_em15((Unk09AC46B0 *)self);
        break;
    case 10:
        func_09D1F300_em15((Unk09AC46B0 *)self);
        break;
    case 13:
        func_09D1F408_em15((UnkObj_A *)self);
        break;
    case 14:
        func_09D1F528_em15((UnkObj_A *)self);
        break;
    case 17:
        func_09D1F8A0_em15((UnkObj_A *)self);
        break;
    case 18:
        func_09D1FAE8_em15((Unk09AC46B0 *)self);
        break;
    case 19:
        func_09D1F920_em15((Unk09AC46B0 *)self);
        break;
    case 20:
        func_09D1FC60_em15((Unk09AC46B0 *)self);
        break;
    case 21:
        func_09D1FD98_em15((Unk09AC46B0 *)self);
        break;
    case 22:
        func_09D1FF08_em15((UnkObj_A *)self);
        break;
    case 23:
        func_09D1FF78_em15((Unk09AC46B0 *)self);
        break;
    case 24:
        func_09D20058_em15((Unk09AC46B0 *)self);
        break;
    case 25:
        func_09D1FF08_em15((UnkObj_A *)self);
        break;
    case 26:
        func_09D20138_em15((UnkObj_A *)self);
        break;
    case 27:
        func_09D20288_em15((Unk09AC46B0 *)self);
        break;
    case 28:
        func_09D20058_em15((Unk09AC46B0 *)self);
        break;
    case 29:
        func_09D203C0_em15((Unk09AC46B0 *)self);
        break;
    case 31:
        func_09D20520_em15((Unk09AC46B0 *)self);
        break;
    case 33:
        func_09D1FF08_em15((UnkObj_A *)self);
        break;
    case 34:
        func_09D1FF08_em15((UnkObj_A *)self);
        break;
    case 40:
        func_09D1FA30_em15((UnkObj_A *)self);
        break;
    case 41:
        func_09D20680_em15((Unk09AC46B0 *)self);
        break;
    }
}
