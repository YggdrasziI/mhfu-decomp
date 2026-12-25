/* unit_09CAFEA0: 0x09CAFEA0-0x09CAFFA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFEA0_game_sub.
 */

/* func_09CAFEA0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). If bit 1 of +0x48 is set, stores the
 * pointer to member D_09CF6998_game_sub at +0x4C (if __ptmf_test passes);
 * otherwise sets +0x38 to -1, sets bit 4 of +0x48, calls the virtual at
 * +0x20 and stores D_09CF69A8_game_sub at +0x4C. Names are hypotheses.
 */

#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef float f32;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern F2 D_09CF6998_game_sub;
extern f32 D_09CF69A0_game_sub;
extern F2 D_09CF69A8_game_sub;
extern f32 D_09CF69B0_game_sub;

extern s32 __ptmf_test(f32 *);

void func_09CAFEA0_game_sub(Unk09D19760_19030_0 *o) {
    F3 pm;
    F3 pm2;

    if (!(bool)(o->unk48 & 2) == 0) {
        pm.a = D_09CF6998_game_sub.a;
        pm.b = D_09CF6998_game_sub.b;
        pm.c = D_09CF69A0_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->unk4C = *(PMF *)&pm;
        }
        return;
    }
    o->unk38 = -1;
    o->unk48 |= 0x10;
    o->vfunc_20();
    pm2.a = D_09CF69A8_game_sub.a;
    pm2.b = D_09CF69A8_game_sub.b;
    pm2.c = D_09CF69B0_game_sub;
    if (__ptmf_test((f32 *)&pm2) != 0) {
        o->unk4C = *(PMF *)&pm2;
    }
}

}
