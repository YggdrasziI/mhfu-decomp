/* unit_09D639E8: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D639E8_stage210.
 * Same code as func_09CBCAA8_game_sub (src/overlays/game_sub/unit_09CBCAA8.cpp)
 * with other symbols.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

/* func_09D639E8_stage210: compares the member-function pointer at 0x1C with
 * the one of D_09D64E50 (12 bytes, a pointer to a virtual member) and, when
 * equal, calls func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x40, 0). The data
 * stays an extern symbol of the module, copied into a local member pointer
 * through an F3 pointer (keeps the argument order); the comparison
 * is a bool compared with true.
 */

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern F2 D_09D64E50_stage210;
extern f32 D_09D64E58_stage210;
extern s32 __ptmf_cmpr(char *, f32 *);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09D639E8_stage210 */
void Unk089C90FC::vfunc_10() {
    PMF pm;
    F3 *p = (F3 *)&pm;
    bool eq;

    p->a = D_09D64E50_stage210.a;
    p->b = D_09D64E50_stage210.b;
    p->c = D_09D64E58_stage210;
    eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this, (char *)this + 0x40, 0);
    }
}
}
