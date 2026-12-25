/* unit_09B02D98: 0x09B02D98-0x09B02E38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02D98_game_task.
 */
#include "unk_objects.h"

/* func_09B02D98_game_task: stores 5 at +0x2BA, then a two-step state on the
 * byte at +0x1D5 (names and structures are hypotheses). State 0 advances,
 * calls func_09AC5228 with 0x3D unless +0x324 is 0x425, and stores 1 at
 * +0x523; state 1 calls the virtual at vtable offset 0x88 unless bit 0 of
 * +0xBC is set. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
}

#define UH(o, k) (*(u16 *)((o) + (k)))
#define H(o, k) (*(short *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

static inline int is_set(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

extern "C" void func_09B02D98_game_task(Unk09AC46B0 *o)
{
    o->unk2BA = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        if (o->unk324 != 0x425) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x3D, 0, 0);
        }
        o->unk523 = 1;
        break;
    case 1:
        if (!is_set(o)) {
            ((Unk09AC46B0 *)(char *)o)->vfunc_88(6, 1, 0);
        }
        break;
    }
}
