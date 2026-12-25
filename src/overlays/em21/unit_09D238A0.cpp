/* unit_09D238A0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D238A0_em21.
 * Same code as func_09AEE148_game_task (src/overlays/game_task/unit_09AEE148.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *self);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E3D8_em21(Unk089BB990 *self);
void func_09D238A0_em21(Unk089BB990 *self);
}

static inline u8 is_flag(Unk09AC46B0 *self) {
    return (self->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09D238A0_em21(Unk089BB990 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk410 &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x40, 0, 0);
        break;
    case 1:
        if (!is_flag(self)) {
            self->unk1D5 += 1;
            func_09D1E3D8_em21(self);
        }
        break;
    }
}
