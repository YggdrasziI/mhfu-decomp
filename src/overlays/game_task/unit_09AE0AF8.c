/* unit_09AE0AF8: 0x09AE0AF8-0x09AE0B88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0AF8_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE0AD0_game_task(UnkObj_A *);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09AE0AF8_game_task(char *o)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 1, 0, func_088900C4(D_08A631A0, 1) & 0xE);
        break;
    case 1:
        if (!is_busy(o)) {
            func_09AE0AD0_game_task((UnkObj_A *)o);
        }
        break;
    }
}
