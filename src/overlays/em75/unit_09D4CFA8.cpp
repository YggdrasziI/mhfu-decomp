/* unit_09D4CFA8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4CFA8_em75.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_game.h"
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

static inline u8 same_area(Unk089CC438 *g, u16 id) {
    return id == g->unk6AF0E;
}

void Unk089BF43C::vfunc_14(s32 arg1) {
    Unk09C18FD0_50A0 *p;

    if (same_area(D_089CC438, this->unk18)) {
        p = this->unk84;
        if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)p, (char *)&p->unk20, 0);
            if ((u8)arg1 == 0) {
                this->unk84->unk4 |= 4;
            }
        }
        this->func_09B671B0_game_task(arg1);
    }
}

}
