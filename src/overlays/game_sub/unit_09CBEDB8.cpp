/* unit_09CBEDB8: 0x09CBEDB8-0x09CBEE90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBEDB8_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned short u16;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CBEDB8_game_sub(char *arg0) {
    PMF pm = &C::v4;
    bool eq = *(PMF *)(arg0 + 0x1C) == pm;
    if (eq == true) {
        s32 f = **(u16 **)(arg0 + 0x34) & 1;
        if (f) {
            func_0884CBD8(D_089CBFFC, 4, (UnkObj_A *)arg0, arg0 + 0x40, 1);
        } else if (f) {
            func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)arg0, arg0 + 0x40, 1);
        } else {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)arg0, arg0 + 0x40, 1);
        }
    }
}
}
