/* unit_09CA53C0: 0x09CA53C0-0x09CA5608, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA53C0_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off
/* func_09CA53C0_game_sub: sets up an effect entry by kind (byte at +0x00).
 * Structure and member names are hypotheses. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CF4140_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDFD0::func_09CA53C0_game_sub(Unk089BDFD0_60 *e) {
    f32 k;

    switch (e->unk0) {
    case 0:
        e->unk14 = this->unk3C;
        e->unk11 = 0;
        e->unk4 = (u16)(u32)(9102.0f * func_088526B4(D_089CC438)) + 0x31C7;
        k = 60.0f;
        break;
    case 1:
        e->unk14 = this->unk3C;
        e->unk11 = 0;
        e->unk4 = (u16)(u32)(5461.0f * func_088526B4(D_089CC438)) + 0x38E4;
        k = 600.0f;
        vec_copy(&this->unk10, &e->unk30);
        e->unk6 = this->unk464;
        break;
    case 2:
    default:
        e->unk14 = 0.75f * this->unk3C;
        e->unk11 = 1;
        e->unk4 = 0;
        k = 30.0f;
        vec_copy(&this->unk10, &e->unk30);
        e->unk6 = this->unk464 + (e->unk1 << 14);
        e->unk18 = 120.0f * e->unk14;
        break;
    }
    *(s16 *)&e->unk8 = func_088900C4(D_08A631A0, 1);
    e->unkE = (s32)(0.5f + 65536.0f * (k / (f32)D_09CF4140_game_sub[e->unk0]) / 360.0f);
    if (func_088900C4(D_08A631A0, 1) & 1) {
        e->unkE = -e->unkE;
    }
}

}
