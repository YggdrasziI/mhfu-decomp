/* unit_09B4E260: 0x09B4E260-0x09B4E2F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E260_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B4E260_game_task: eases the float at +0x790+0x18 toward +0x14
 * while the byte at +0x280 is 2 (else clears it), integrates +0x10 into
 * +0xC and +0xC into +0x8, adds +0xC * +0x18 to the float at +0x204 and
 * clamps it from below by the float at +0x2CC. Names and structures are
 * hypotheses read from the code.
 */
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09B4E260_game_task(Unk089BCD40 *o);
}

void func_09B4E260_game_task(Unk089BCD40 *o)
{
    Unk089BCD40_790 *s = &o->unk790;

    if (o->unk280 == 2) {
        s->unk18 = s->unk18 + 0.25f * (s->unk14 - s->unk18);
    } else {
        s->unk18 = 0.0f;
    }
    s->unkC += s->unk10;
    s->unk8 += s->unkC;
    o->unk200.y += s->unkC * s->unk18;
    if (o->unk200.y < o->unk2CC) {
        o->unk200.y = o->unk2CC;
    }
}
