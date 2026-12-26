/* unit_09CC4D08: 0x09CC4D08-0x09CC4DB8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC4D08_game_sub.
 */
#include "unk_game.h"
#include "unk_effects.h"

/* func_09CC4D08_game_sub (game_sub.ovl, ULES01213)
 *
 * Advances two frame counters (+0x5C, +0x60). With none of the flags 0x38
 * set in +0x28 they wrap at the periods +0x50 and +0x54; otherwise they just
 * count up, and with flag 0x40 only on even values of a global halfword
 * (+0x1C of the main context). Field names are hypotheses read from the code.
 */
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;

}

/* func_09CC4D08_game_sub */
void Unk089BE430::vfunc_18() {
    u32 flags = this->unk28;

    if (flags & 0x38) {
        if (flags & 0x40) {
            if ((s32)D_089CC438->unk1C % 2 == 0) {
                *(u32 *)((char *)this + 0x5C) += 1;
                *(u32 *)((char *)this + 0x60) += 1;
            }
        } else {
            *(u32 *)((char *)this + 0x5C) += 1;
            *(u32 *)((char *)this + 0x60) += 1;
        }
    } else {
        *(u32 *)((char *)this + 0x5C) = (*(u32 *)((char *)this + 0x5C) + 1) % *(u32 *)((char *)this + 0x50);
        *(u32 *)((char *)this + 0x60) = (*(u32 *)((char *)this + 0x60) + 1) % *(u32 *)((char *)this + 0x54);
    }
}
