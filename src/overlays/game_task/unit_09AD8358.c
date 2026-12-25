/* unit_09AD8358: 0x09AD8358-0x09AD84C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8358_game_task.
 */
#include "unk_objects.h"

/* func_09AD8358_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern s32 func_09AD82C8_game_task(UnkObj_A *p);

u8 func_09AD8358_game_task(Unk09AC46B0 *p) {
    u8 k = p->unk1E8;
    f32 base = D_09BB89B0_game_task[k].unk108;
    f32 f;

    if (base == 0.0f) {
        return 0;
    }
    switch (k) {
    case 0x36:
    case 0x3C:
    case 0x3B:
    case 0x40:
    case 0x41:
    case 0x4C:
    case 0x58:
    case 0x4F:
    case 0x50:
        return 0;
    }
    f = base;
    f += 0.1f;
    switch ((s8)func_09AD82C8_game_task((UnkObj_A *)p)) {
    case 0:
        break;
    case 1:
        f *= 0.6f;
        break;
    case 2:
        f *= 0.5f;
        break;
    }
    return (s16)(p->unk41E * f) >= p->unk2E4;
}
