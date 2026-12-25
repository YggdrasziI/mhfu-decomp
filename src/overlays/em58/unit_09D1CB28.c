/* unit_09D1CB28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CB28_em58.
 * Same code as func_09AEC8A8_game_task (src/overlays/game_task/unit_09AEC8A8.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B788_em58(Unk09AC46B0 *);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09D1CB28_em58(char *o)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 2;
        func_09AC5228((UnkObj_A *)o, 0x7, 0, 0);
        break;
    case 1:
        if (!is_busy(o)) {
            (*(u8 *)(o + 0x1D5))++;
            func_09D1B788_em58((Unk09AC46B0 *)o);
        }
        break;
    }
}
