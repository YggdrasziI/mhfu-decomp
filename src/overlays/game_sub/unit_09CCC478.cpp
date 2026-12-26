/* unit_09CCC478: 0x09CCC478-0x09CCC690, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCC478_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CCC478_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises an effect: clears its counters, places it at a random offset
 * from the source position, sets a random angle and phase, then stores a
 * pointer to a virtual member function. Field names are hypotheses.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

/* func_09CCC478_game_sub */
void Unk089BE5F0::vfunc_14() {
    this->unk38 = 0;
    this->unk39 = 0;
    this->unk3A = 0;
    this->unk3C = 0;
    this->unk50.x = this->unk34->unk10.x + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk30);
    this->unk50.y = this->unk34->unk10.y + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk34);
    this->unk50.z = this->unk34->unk10.z + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk38);
    this->unk3E = func_088900C4(D_08A631A0, 1);
    this->unk60.x = 0.0f;
    this->unk60.y = 0.0f;
    this->unk60.z = 0.5f;
    this->unk40 = (u32)func_088900C4(D_08A631A0, 1) % 32;
    this->unk42 = 0;
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

}
