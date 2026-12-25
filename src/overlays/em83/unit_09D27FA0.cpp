/* unit_09D27FA0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27FA0_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * em83 overlay: dispatch on the action number at +0x299 (0 to 12).
 */

typedef unsigned char u8;
typedef signed int s32;

extern "C" {
extern void func_09D22920_em83(Unk089BB4A4 *self);
extern void func_09D229C0_em83(Unk089BB4A4 *self, s32 a, s32 b);
extern void func_09D22B08_em83(Unk089BB4A4 *self, s32 a);
extern void func_09D22C88_em83(Unk089BB4A4 *self);
extern void func_09D22D28_em83(Unk089BB4A4 *self);
extern void func_09D22DD0_em83(Unk089BB4A4 *self);
extern void func_09D22F98_em83(Unk089BB4A4 *self, s32 a);
void func_09D27FA0_em83(Unk089BB4A4 *self);
}

void func_09D27FA0_em83(Unk089BB4A4 *self) {
    switch (self->unk299) {
    case 0:
        func_09D22920_em83(self);
        break;
    case 1:
        func_09D229C0_em83(self, 0, 0);
        break;
    case 2:
        func_09D229C0_em83(self, 1, 0);
        break;
    case 3:
        func_09D22B08_em83(self, 0);
        break;
    case 4:
        func_09D22B08_em83(self, 1);
        break;
    case 5:
        func_09D22C88_em83(self);
        break;
    case 6:
        func_09D22D28_em83(self);
        break;
    case 7:
        func_09D22DD0_em83(self);
        break;
    case 8:
        func_09D22F98_em83(self, 0);
        break;
    case 9:
        func_09D22F98_em83(self, 1);
        break;
    case 10:
        func_09D22F98_em83(self, 2);
        break;
    case 11:
        func_09D229C0_em83(self, 0, 1);
        break;
    case 12:
        func_09D229C0_em83(self, 1, 1);
        break;
    }
}
