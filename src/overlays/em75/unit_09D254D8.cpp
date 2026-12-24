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

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x324];
    u16 h324;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    char pad10[0x1C];
    s32 h2C;
    s32 h30;
    char pad34[6];
    s16 count;
    char pad3C[0x10];
    PMF pm;
    char pad58[8];
    u16 h60;
    s32 h64;
    char *h68;
    s32 h6C;
    char *h70;
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760;

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D254D8_em75(Obj *o) {
    o->count = 0;
    o->h60 = o->owner->h324;
    o->h64 = o->h2C;
    o->h6C = o->h30;
    o->h68 = D_09D19760->unk19040[0];
    o->h70 = D_09D19760->unk19460[0];
    set_pm(o);
    ((C *)o)->v6();
}

}
