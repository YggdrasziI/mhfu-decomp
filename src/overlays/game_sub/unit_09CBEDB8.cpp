/* unit_09CBEDB8: 0x09CBEDB8-0x09CBEE90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBEDB8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned short u16;
typedef void (Unk089BE1D0::*PMF)();
extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CBEDB8_game_sub(Unk089BE1D0 *arg0) {
    PMF pm = &Unk089BE1D0::vfunc_18;
    bool eq = arg0->unk1C == pm;
    if (eq == true) {
        s32 f = **(u16 **)((char *)arg0 + 0x34) & 1;
        if (f) {
            func_0884CBD8(D_089CBFFC, 4, (UnkObj_A *)(char *)arg0, (char *)arg0 + 0x40, 1);
        } else if (f) {
            func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)arg0, (char *)arg0 + 0x40, 1);
        } else {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)arg0, (char *)arg0 + 0x40, 1);
        }
    }
}
}
