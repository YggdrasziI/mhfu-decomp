/* unit_09D27B40: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27B40_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09ABAEF0(UnkObj_A *);
void func_09D27B40_em15(Unk089BBC84 *self, char *src);
}

void func_09D27B40_em15(Unk089BBC84 *self, char *src) {
    Unk089BBC84_790 *sub = &self->unk790;

    self->unk790.unk50 = *(u8 *)(src + 0x1F);
    self->unk790.unk51 = *(s8 *)(src + 0x1E);
    if (D_089CC438->unk28 == self->unk6DC && sub->unk51 != 0) {
        func_09ABAEF0((UnkObj_A *)self);
    }
}
