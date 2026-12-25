/* unit_09D1EC78: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EC78_em83.
 */
#include "unk_objects.h"

/*
 * em83 overlay, 0x09D1EC78: two-step state machine. Step 0 clears flag 2 of
 * the word at +0x410, starts a 60-frame timer and calls func_08865A64; step 1
 * waits for the timer and the byte at +0x6DB, then calls func_09D1E850_em83.
 */
typedef unsigned char u8;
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

extern void func_08865A64(UnkObj_A *self, u32 mask);
extern void func_09D1E850_em83(Unk09AC46B0 *self, s32 arg1);

void func_09D1EC78_em83(Em *self) {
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
            func_09D1E850_em83((Unk09AC46B0 *)self, 0);
        }
        break;
    }
}
