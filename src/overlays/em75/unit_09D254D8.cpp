/* unit_09D254D8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D254D8_em75.
 * Initialisation: counter, owner's +0x324, the two resource pointers and their
 * addresses in the block at D_09D19760, then the member pointer at +0x4C and
 * virtual slot 0x20.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D54A98,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Owner {
    char pad0[0x324];
    u16 h324;
} Owner;

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    u16 h60;
    char pad62[0x2];
    s32 h64;
    char *h68;
    s32 h6C;
    char *h70;
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760;

static inline void set_pm(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D254D8_em75(Obj *o) {
    o->unk3A = 0;
    o->h60 = ((Owner *)o->unkC)->h324;
    o->h64 = *(s32 *)&o->unk2C;
    o->h6C = *(s32 *)&o->unk30;
    o->h68 = (char *)&D_09D19760->unk19040[0];
    o->h70 = (char *)&D_09D19760->unk19460[0];
    set_pm(o);
    (o)->vfunc_20();
}

}
