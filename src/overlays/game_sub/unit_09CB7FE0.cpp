/* unit_09CB7FE0: 0x09CB7FE0-0x09CB80C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7FE0_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09CB7FE0_game_sub (game_sub.ovl, ULES01213)
 *
 * Picks a new slot (func_09CB7F40_game_sub), copies the 16-byte position of
 * that slot from the table D_09D1A0E8_game_sub to +0x10, resets a few
 * fields, sets 20.0f at +0x84, draws a delay (rand % 5 + 1) * 30 and a
 * direction (rand % 8, stored at +0x67, angle << 13 at +0x6E), then selects
 * entry 0 (func_09CB7DB8_game_sub). Names are hypotheses.
 */

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Vec *D_09D1A0E8_game_sub;
void func_09CB7DB8_game_sub(Unk09D19760_19030_0 *o, s32 idx);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BE110::func_09CB7FE0_game_sub()
{
    this->func_09CB7F40_game_sub();
    vec_copy(&this->unk10, &D_09D1A0E8_game_sub[this->unk60]);
    *(s16 *)&this->unk6E = 0;
    this->unk84 = 20.0f;
    this->unk24 = 0;
    this->unk28 = 0;
    this->unk6A = (func_088900C4(D_08A631A0, 1) % 5 + 1) * 30;
    this->unk6C = 30;
    this->unk67 = (s32)func_088900C4(D_08A631A0, 1) % 8;
    *(s16 *)&this->unk6E = (u16)this->unk67 << 13;
    func_09CB7DB8_game_sub((Unk09D19760_19030_0 *)this, 0);
}

}
