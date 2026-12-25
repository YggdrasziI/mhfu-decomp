/* unit_09CB8808: 0x09CB8808-0x09CB8898, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8808_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

/* func_09CB8808_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at 0x4C equals the
 * constant {0, 0x20, 0} (D_09CF8158_game_sub, 12 bytes of the unit's .data:
 * a virtual member, seventh slot) and the entry at 0x44 is set, calls
 * func_0884CBD8(D_089CBFFC, 7, e, e + 0x10, 0).
 * The constant is the local initialised PMF (compiled as @N; only its name
 * differs). C is a placeholder class; structure and member names are
 * hypotheses.
 */
typedef int s32;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CB8808_game_sub(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;

    if ((u8)(o->unk4C == pm) == 1) {
        if (((char *)o->unk44) != 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)((char *)o->unk44), ((char *)o->unk44) + 0x10, 0);
        }
    }
}

}
