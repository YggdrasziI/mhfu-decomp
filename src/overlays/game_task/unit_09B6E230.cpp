/* unit_09B6E230: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E230_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

static inline u8 is_hidden(Unk09C18FD0_50A0 *n) {
    return (n->unk4 & 4) != 0;
}

static inline void drop(Unk09C18FD0_50A0 **pn, s32 id, u8 keep) {
    if (*pn != 0 && is_hidden(*pn) == 0) {
        func_0884CBD8(D_089CBFFC, id, (UnkObj_A *)*pn, &(*pn)->unk20, 0);
        if (keep == 0) {
            (*pn)->unk4 |= 4;
        }
    }
}

void Unk089BD3A0::func_09B6E230_game_task(s32 arg1) {
    Unk09C18FD0_50A0 **pn = &this->unkF0.unk3C.unk0;
    s32 keep = (u8)arg1;

    if ((*pn) != 0 && is_hidden((*pn)) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)*pn, &(*pn)->unk20, 0);
        if (keep == 0) {
            (*pn)->unk4 |= 4;
        }
    }
    if (this->unk84 != 0 && is_hidden(this->unk84) == 0) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this->unk84, &this->unk84->unk20, 0);
        if (keep == 0) {
            this->unk84->unk4 |= 4;
        }
    }
    this->func_09B671B0_game_task(arg1);
}

}
