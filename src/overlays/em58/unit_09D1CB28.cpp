/* unit_09D1CB28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CB28_em58.
 * Same code as func_09AEC8A8_game_task (src/overlays/game_task/unit_09AEC8A8.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B788_em58(Unk089BEF04 *);
void func_09D1CB28_em58(Unk089BEF04 *o);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D1CB28_em58(Unk089BEF04 *o)
{
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228(o, 0x7, 0, 0);
        break;
    case 1:
        if (!is_busy(o)) {
            (o->unk1D5)++;
            func_09D1B788_em58(o);
        }
        break;
    }
}
