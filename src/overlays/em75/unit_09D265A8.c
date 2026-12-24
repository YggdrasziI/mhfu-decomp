/* unit_09D265A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D265A8_em75.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef signed int s32;
typedef unsigned int u32;

typedef struct Em {
    u8 pad_000[0x1D5];
    u8 state; /* 0x1D5 */
    u8 pad_1D6[0x410 - 0x1D6];
    s32 flags; /* 0x410 */
    s32 timer; /* 0x414 */
    u8 pad_418[0x6DB - 0x418];
    u8 unk_6DB; /* 0x6DB */
} Em;

extern void func_08865A64(UnkObj_A *, s32);
extern void func_09D26158_em75(UnkObj_A *, s16, s32);

void func_09D265A8_em75(Em *self) {
    switch (self->state) {
    case 0:
        self->state++;
        self->flags &= ~2;
        self->timer = 60;
        func_08865A64((UnkObj_A *)self, 0x20000);
        break;
    case 1:
        if (self->timer > 0) {
            self->timer--;
        }
        if (self->timer <= 0 && self->unk_6DB != 0) {
            self->state++;
            func_09D26158_em75((UnkObj_A *)self, 0, 0);
        }
        break;
    }
}
