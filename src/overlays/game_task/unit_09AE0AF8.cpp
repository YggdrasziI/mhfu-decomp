/* unit_09AE0AF8: 0x09AE0AF8-0x09AE0B88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0AF8_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
void func_09AE0AF8_game_task(Unk09AC46B0 *o);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09AE0AF8_game_task(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 1, 0, func_088900C4(D_08A631A0, 1) & 0xE);
        break;
    case 1:
        if (!is_busy(o)) {
            func_09AE0AD0_game_task(o);
        }
        break;
    }
}
