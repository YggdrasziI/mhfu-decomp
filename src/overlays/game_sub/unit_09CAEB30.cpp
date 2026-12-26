/* unit_09CAEB30: 0x09CAEB30-0x09CAED10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAEB30_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* unit_09CAEB30: func_09CAEB30_game_sub, overlay game_sub.ovl (ULES01213)
 * Allocates an object (func_09C2FE20_game_sub), calls its fifth virtual
 * function, initialises it (func_09CAFDD8_game_sub), stores the parameters
 * and three vectors (VFPU copies), pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034); then, unless
 * func_09CAFDF0_game_sub is true, stores a pointer to a VIRTUAL member at
 * +0x4C. The compiler emits that constant {0, 0x24, 0} in the unit's .data
 * (12 bytes at 0x09CF6948, no relocation). C, v0..v7 and field names are
 * placeholders.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAEB30_game_sub(s32 arg0, UnkObj_A *arg1, UnkObj_A_50 *arg2, UnkObj_A_70 *arg3, s32 arg4, s32 arg5, s16 arg6, Vec *arg7, Vec *arg8, Vec *arg9, char *arg10, char *arg11, char *arg12) {
    Unk089BE070 *o;
    Unk09D19760 *w;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(arg0, arg2, arg3, arg4, arg5);
    o->unk60 = 0x104C;
    o->unkC = arg1;
    vec_copy(arg7, &o->unkD0);
    vec_copy(arg8, &o->unk70);
    vec_copy(arg9, &o->unkC0);
    o->unk96 = arg6;
    o->unkF8 = arg10;
    o->unkFC = arg11;
    o->unk108 = arg12;
    w = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (w->unk19030.unk0 != 0) {
        o->unk4 = w->unk19030.unk0;
        w->unk19030.unk0->unk8 = o;
    }
    w->unk19030.unk0 = o;
    w->unk19030.unk4++;
    if ((u8)o->func_09CAFDF0_game_sub() == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return -1;
    }
    return o->unk20;
}
}
