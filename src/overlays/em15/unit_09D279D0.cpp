/* unit_09D279D0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D279D0_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
s32 func_09D27C10_em15(Unk089BBC84 *self, u16 id);
s32 func_09D279D0_em15(Unk089BBC84 *self, u8 kind);
}

s32 func_09D279D0_em15(Unk089BBC84 *self, u8 kind) {
    Unk089BBC84_790 *sub = &self->unk790;

    switch (kind) {
    case 0:
        return (u8)func_09D27C10_em15(self, self->unk29A) == 1;
    case 1:
        return sub->unk53 != 0;
    }
    return 0;
}
