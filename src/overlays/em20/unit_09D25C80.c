/* unit_09D25C80: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25C80_em20.
 * Same code as func_09D25B58_em20 (src/overlays/em20/unit_09D25B58.c) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D25C80_em20: four-step state machine on the byte at +0x1D5,
 * timer at +0x414 (same shape as func_09AEEB38_game_task). */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ABAEF0(UnkObj_A *self);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(UnkObj_A *self);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09D25C80_em20(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        self[0x280] = 0;
        *(u32 *)(self + 0x410) &= ~2;
        func_09ABAEF0((UnkObj_A *)self);
        func_09AC5228((UnkObj_A *)self, 0x45, 0, 0);
        break;
    case 1:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            *(s32 *)(self + 0x414) = 0;
            func_09AC5228((UnkObj_A *)self, 0x46, 0, 0);
        }
        break;
    case 2:
        if (++*(s32 *)(self + 0x414) >= 0x78) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)self, 0x47, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09D1C5D0_em20((UnkObj_A *)self);
            *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
            *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
        }
        break;
    }
}
