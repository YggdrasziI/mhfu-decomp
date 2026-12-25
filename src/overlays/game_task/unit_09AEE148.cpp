/* func_09AEE148_game_task (game_task.ovl, ULES01213)
 * Unit bounds are a hypothesis. */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);
void func_09AEE148_game_task(Unk09AC46B0 *self);
}

static inline u8 is_flag(Unk09AC46B0 *self) {
    return (self->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09AEE148_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk410 &= ~2;
        func_09ABAEF0_game_task(self);
        func_09AC5228_game_task(self, 0x40, 0, 0);
        break;
    case 1:
        if (!is_flag(self)) {
            self->unk1D5 += 1;
            func_09AE93A8_game_task(self);
        }
        break;
    }
}
