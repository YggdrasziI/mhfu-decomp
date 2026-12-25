/* unit_09C6B060: 0x09C6B060-0x09C6B104, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B060_game_sub.
 * Owns the pointer-to-member constant D_09CE9CE0_game_sub {0, 0x20, 0} in
 * its .data.
 */
#include "unk_draw.h"
#include "unk_objects.h"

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

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    char pad10[0x34];
    char *e44;
    char pad48[4];
    PMF pm;
} Obj;

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C6B060_game_sub(Obj *o) {
    PMF p = &C::v_6;

    if ((u8)(o->pm == p) == 1) {
        if (o->e44 != 0 && (u8)func_08865BAC((UnkObj_A *)o->owner) == 1) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o->e44, o->e44 + 0x10, 0);
        }
    }
}
}
