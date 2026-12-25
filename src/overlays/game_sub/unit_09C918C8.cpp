/* unit_09C918C8: 0x09C918C8-0x09C91988, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C918C8_game_sub.
 * Owns the pointer-to-member constant D_09CF2408_game_sub {0, 0x20, 0} in
 * its .data (12 bytes, 0x09CF2408-0x09CF2414).
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned char u8;

struct C {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
};
typedef void (C::*PMF)();

typedef struct Ent {
    char *e;
    char pad4[0x4C];
} Ent;

typedef struct Obj {
    char pad0[0x4C];
    PMF pm;
    char pad58[8];
    Ent ent[3];
} Obj;

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C918C8_game_sub(Obj *o) {
    PMF p = &C::v_6;
    Ent *e;
    s32 i;

    if ((u8)(o->pm == p) == 1) {
        e = o->ent;
        for (i = 0; i < 3; i++, e++) {
            if (e->e != 0 && (s32)((*(s32 *)(e->e + 4) & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e->e, e->e + 0x10, 0);
            }
        }
    }
}
}
