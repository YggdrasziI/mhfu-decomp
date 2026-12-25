/* unit_09B01720: 0x09B01720-0x09B017C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01720_game_task.
 */
#include "unk_objects.h"

/* func_09B01720_game_task: two-step state on the byte at +0x1D5 (names and
 * structures are hypotheses). State 0 advances and calls func_09ABAEF0;
 * state 1 calls the virtual at vtable offset 0x88 unless bit 0 of +0xBC is
 * set, then stores 0x40 at +0x2E4. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
}

#define UH(o, k) (*(u16 *)((o) + (k)))
#define H(o, k) (*(short *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

static inline int is_set(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

extern "C" void func_09B01720_game_task(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        if (o->unk324 != 0x424) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x3C, 0, 0);
        }
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        if (!is_set(o)) {
            ((Unk09AC46B0 *)(char *)o)->vfunc_88(0, 1, 0);
            o->unk2E4 = 0x40;
        }
        break;
    }
}
