/* unit_09CC3338: 0x09CC3338-0x09CC3440, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3338_game_sub.
 */
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CC3338_game_sub (game_sub.ovl, ULES01213)
 *
 * Timer state machine: mode 0 counts +0x3A up to the delay at +0x3C, then
 * mode 1 counts to 0x100 while placing the object at the camera point
 * pushed 40 units back along the camera's third axis (+0x50, VFPU code in
 * asm blocks), then picks a new random delay (0x4B0 + rand & 0x3FF) and
 * returns to mode 0. Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline Mtx *cam_mtx(void) {
    return (Mtx *)D_089CBBE4->unkC80;
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

}

/* func_09CC3338_game_sub */
void Unk089BE3B0::vfunc_18() {
    switch (this->unk38) {
    case 0:
        if (++this->unk3A < this->unk3C) {
            return;
        }
        this->unk3A = 0;
        this->unk38++;
    case 1:
        if (++this->unk3A >= 0x100) {
            this->unk3A = 0;
            this->unk3C = (func_088900C4(D_08A631A0, 1) & 0x3FF) + 0x4B0;
            this->unk38 = 0;
        } else {
            this->unk40 = 1.0f;
            vec_scale(&this->unk50, &cam_mtx()->r[2], -40.0f);
            vec_add(&this->unk50, &cam_mtx()->r[3], &this->unk50);
        }
        break;
    }
}
