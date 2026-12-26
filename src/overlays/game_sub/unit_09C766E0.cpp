/* unit_09C766E0: 0x09C766E0-0x09C76834, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C766E0_game_sub.
 * Owns the pointer-to-member constants D_09CEBAB8_game_sub
 * {0, -1, func_09C771A8_game_sub} and D_09CEBAC8_game_sub
 * {0, -1, func_09C78D90_game_sub} in its .data.
 */
#include "unk_lists.h"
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
    Unk09D19760_19BC0 *e20;
    char pad24[0x1C];
} Ent;

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CEB830_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDDA0::func_09C766E0_game_sub() {
    PMF p = &C::func_09C771A8_game_sub;

    if ((u8)(*(PMF *)&this->unk4C == p) == 1) {
        Ent *e = (Ent *)((char *)this + 0x60);
        s32 n = D_09CEB830_game_sub[this->unk24];
        s32 i = 0;
        if (n > 0) {
            do {
                if (e->e20 != 0 && (s32)((e->e20->unk4 & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e->e20, &e->e20->unk10, 0);
                }
                i++;
                e++;
            } while (i < n);
        }
    } else {
        PMF q = &C::func_09C78D90_game_sub;
        if ((u8)(*(PMF *)&this->unk4C == q) == 1) {
            if (this->unk44 != 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(this->unk44), &this->unk44->unk10, 0);
            }
        }
    }
}
}
