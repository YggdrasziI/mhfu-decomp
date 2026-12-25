/* func_09C97368_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at 0x4C equals the
 * constant {0, 0x20, 0} (D_09CF2580_game_sub, 12 bytes of the unit's .data:
 * a virtual member, seventh slot) and func_08865BAC(obj at 0xC) returns 1,
 * calls func_0884CBD8(D_089CBFFC, 5, e, e + 0x10, 0) for each of the five
 * entries at 0x78 that is set and whose flag 0x4 at +4 is clear.
 * Needs the speed setting (#pragma optimize_for_size off). The constant is
 * the local initialised PMF (compiled as @N; only its name differs).
 * C is a placeholder class; structure and member names are hypotheses.
 */
#include "unk_draw.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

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

typedef struct Ent {
    char pad0[4];
    s32 flags;
} Ent;

typedef struct Obj {
    char pad0[0xC];
    void *p0C;
    char pad10[0x3C];
    PMF pm;
    char pad58[0x20];
    Ent *ent[5];
} Obj;

#pragma optimize_for_size off

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C97368_game_sub(Obj *o) {
    s32 i;
    Ent *e;
    PMF pm = &C::v6;

    if ((u8)(o->pm == pm) == 1) {
        if ((u8)func_08865BAC((UnkObj_A *)o->p0C) == 1) {
            for (i = 0; i < 5; i++) {
                e = o->ent[i];
                if (e != 0 && (s32)((e->flags & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, (char *)e + 0x10, 0);
                }
            }
        }
    }
}

}
