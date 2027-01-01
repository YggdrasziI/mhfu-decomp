/* unit_09C79090: func_09C79090_game_sub (game_sub.ovl, ULES01213) */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

#pragma exceptions off

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern f32 func_088526F8(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C79090_game_sub(Unk089BDDA0 *a, Unk089BDDA0_60 *b) {
    u16 r;

    vec_copy(&a->unk10, &b->unk10);
    r = func_088900C4(D_08A631A0, 1);
    b->unk32 = -15;
    b->unk10.x += a->unk3C * (5.0f * func_088526F8(D_089CC438));
    b->unk10.z += a->unk3C * (5.0f * func_088526F8(D_089CC438));
    b->unk34 = r & 1;
    b->unk36 = r;
    b->unk38 = 91;
    if ((r >> 1) & 1) {
        b->unk38 = -(s16)b->unk38;
    }
}

}
