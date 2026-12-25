/* unit_09AEC8A8: 0x09AEC8A8-0x09AEC930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEC8A8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
void func_09AEC8A8_game_task(Unk09AC46B0 *o);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09AEC8A8_game_task(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk410 &= ~2;
        o->unk280 = 4;
        func_09AC5228_game_task(o, 0x83, 0, 0);
        break;
    case 1:
        if (!is_busy(o)) {
            (o->unk1D5)++;
            func_09AE93E8_game_task(o);
        }
        break;
    }
}
