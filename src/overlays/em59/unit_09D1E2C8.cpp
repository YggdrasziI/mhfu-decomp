/* unit_09D1E2C8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E2C8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E2C8_em59: state +0x1D5: starts the motions 0x3E9 and 0x4B1 when they
 * are not the current ones, then counts the timer at +0x414 down. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09D1E2C8_em59(Unk089BF0D8 *self);
}

void func_09D1E2C8_em59(Unk089BF0D8 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 10, 0, 0);
        }
        if (self->unk324[1] != 0x4B1) {
            func_09AC5520(self, 0x4B1, 10, 0, 1);
        }
        self->unk410 |= 2;
        break;
    case 1:
        if (--self->unk414 <= 0) {
            self->unk4B5 = 1;
        }
        break;
    }
}
