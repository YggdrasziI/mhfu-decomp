/* unit_09D265A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D265A8_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef signed int s32;
typedef unsigned int u32;

extern "C" {
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
void func_09D265A8_em75(Unk089BB69C *self);
}

void func_09D265A8_em75(Unk089BB69C *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        self->unk410 &= ~2;
        self->unk414 = 60;
        func_08865A64(self, 0x20000);
        break;
    case 1:
        if (self->unk414 > 0) {
            self->unk414--;
        }
        if (self->unk414 <= 0 && self->unk6DB != 0) {
            self->unk1D5++;
            func_09D26158_em75(self, 0, 0);
        }
        break;
    }
}
