/* unit_09CBEDB8: 0x09CBEDB8-0x09CBEE90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBEDB8_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

typedef int s32;
typedef unsigned short u16;
typedef void (Unk089BACBC::*PMF)();
extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09CBEDB8_game_sub */
void Unk089BE2D0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        s32 f = **(u16 **)((char *)this + 0x34) & 1;
        if (f) {
            func_0884CBD8(D_089CBFFC, 4, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        } else if (f) {
            func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        } else {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        }
    }
}
}
