/* unit_09CBF3C8: 0x09CBF3C8-0x09CBF450, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF3C8_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

/* func_09CBF3C8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at 0x1C equals the
 * constant {0, 0x18, 0} (D_09CF87A8_game_sub/D_09CF87B0_game_sub, 12 bytes
 * of the unit's .data: a virtual member, fifth slot), calls
 * func_0884CBD8(D_089CBFFC, 5, o, (word at 0x34) + 0x10, 1).
 * The constant is the local initialised PMF (compiled as @N; only its name
 * differs). C is a placeholder class; structure and member names are
 * hypotheses.
 */
typedef int s32;
typedef unsigned char u8;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x1C];
    PMF pm;
    char pad28[0xC];
    char *p34;
} Obj;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CBF3C8_game_sub(Obj *o) {
    PMF pm = &C::v4;

    if ((u8)(o->pm == pm) == 1) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)o, o->p34 + 0x10, 1);
    }
}

}
