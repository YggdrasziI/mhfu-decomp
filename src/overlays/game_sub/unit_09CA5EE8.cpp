/* unit_09CA5EE8: 0x09CA5EE8-0x09CA6018, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5EE8_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"

extern "C" {
/* func_09CA5EE8_game_sub (game_sub.ovl, ULES01213)
 *
 * Copies the position at +0x10 of the first argument to +0x30 of the second,
 * then sets the second record up according to its kind byte (0, 1 or 2).
 * Names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDFD0::func_09CA5EE8_game_sub(Unk089BDFD0_60 *b) {
    f32 y = b->unk30.y;
    f32 t;

    vec_copy(&this->unk10, &b->unk30);
    switch (b->unk0) {
    case 0:
        b->unk11 = 0;
        b->unk14 = this->unk3C;
        b->unk30.y = y;
        break;
    case 1:
        b->unk11 = 1;
        b->unk8 = func_088900C4(D_08A631A0, 1);
        b->unkE = 0x5B;
        b->unk1 = func_088900C4(D_08A631A0, 1) & 1;
        t = this->unk3C;
        b->unk14 = t;
        b->unk18 = 20.0f * t;
        break;
    case 2:
        b->unk11 = 1;
        b->unk8 = func_088900C4(D_08A631A0, 1);
        b->unkE = 0x5B;
        b->unk1 = func_088900C4(D_08A631A0, 1) & 1;
        b->unk14 = 0.5f * this->unk3C;
        b->unk18 = 15.0f * b->unk14;
        break;
    }
}

}
