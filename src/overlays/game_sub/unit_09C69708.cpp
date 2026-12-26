/* unit_09C69708: 0x09C69708-0x09C6980C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C69708_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09C69708_game_sub (game_sub.ovl, ULES01213): when the object's id
 * (+0x64) equals the halfword at +0x6AF0E of D_089CC438, sets the object's
 * height from func_09C3DA00_game_sub (probe 100 above its position) plus an
 * offset chosen by the byte at +0x1E8 of its entity.
 * The global base is read into a local so that the id is compared first
 * (`bnel a0, v1`) while the global is loaded first. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *a, Vec *p);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDCD8::func_09C69708_game_sub() {
    Vec pos;
    Unk089CC438 *g = D_089CC438;

    if (this->unk64 == g->unk6AF0E) {
        vec_copy(&pos, &this->unk10);
        pos.y += 100.0f;
        this->unk10.y = func_09C3DA00_game_sub(D_09D1A060_game_sub, &pos);
        switch ((u8)this->unkC->unk1E8) {
        case 0x4B:
            this->unk10.y += 50.0f;
            break;
        case 0x51:
            this->unk10.y += 20.0f;
            break;
        case 0x4C:
        case 0x58:
            this->unk10.y += 82.0f;
            break;
        default:
            this->unk10.y += 30.0f;
            break;
        }
    }
}

}
