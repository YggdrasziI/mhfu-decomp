/* unit_09C766E0: 0x09C766E0-0x09C76834, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C766E0_game_sub.
 * Owns the pointer-to-member constants D_09CEBAB8_game_sub
 * {0, -1, func_09C771A8_game_sub} and D_09CEBAC8_game_sub
 * {0, -1, func_09C78D90_game_sub} in its .data.
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

struct C {
    void func_09C771A8_game_sub();
    void func_09C78D90_game_sub();
};
typedef void (C::*PMF)();

typedef struct Ent {
    char pad0[0x20];
    char *e20;
    char pad24[0x1C];
} Ent;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[0x1F];
    char *e44;
    char pad48[4];
    PMF pm;
    char pad58[8];
    Ent ents[1];
} Obj;

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CEB830_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C766E0_game_sub(Obj *o) {
    PMF p = &C::func_09C771A8_game_sub;

    if ((u8)(o->pm == p) == 1) {
        Ent *e = o->ents;
        s32 n = D_09CEB830_game_sub[o->kind];
        s32 i = 0;
        if (n > 0) {
            do {
                if (e->e20 != 0 && (s32)((*(s32 *)(e->e20 + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e->e20, e->e20 + 0x10, 0);
                }
                i++;
                e++;
            } while (i < n);
        }
    } else {
        PMF q = &C::func_09C78D90_game_sub;
        if ((u8)(o->pm == q) == 1) {
            if (o->e44 != 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o->e44, o->e44 + 0x10, 0);
            }
        }
    }
}
}
