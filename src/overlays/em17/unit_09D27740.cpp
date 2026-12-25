/* unit_09D27740: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27740_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09D26018_em17(Unk089BBB88 *self);
void func_09D26230_em17(Unk089BBB88 *self);
void func_09D26440_em17(Unk089BBB88 *self);
void func_09D26710_em17(Unk089BBB88 *self);
void func_09D26978_em17(Unk089BBB88 *self);
void func_09D27740_em17(Unk089BBB88 *self);
}

void func_09D27740_em17(Unk089BBB88 *self) {
    self->unk2BA = 5;
    switch (self->unk299) {
    case 0:
        func_09D26018_em17(self);
        break;
    case 1:
        func_09D26230_em17(self);
        break;
    case 2:
        func_09D26440_em17(self);
        break;
    case 3:
        func_09D26710_em17(self);
        break;
    case 4:
        func_09D26978_em17(self);
        break;
    }
}
