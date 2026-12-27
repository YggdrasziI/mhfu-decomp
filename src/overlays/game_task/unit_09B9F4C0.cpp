/* unit_09B9F4C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9F4C0_game_task.
 * Same code as func_09B85CF0_game_task (src/overlays/game_task/unit_09B85CF0.c) with other symbols and constants.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_nodes.h"
#pragma exceptions off

typedef signed int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDAB0::vfunc_14(s32 arg1) {
    UnkObj_A *p = (UnkObj_A *)this->unk84;

    if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, p, (char *)&p->unk10[4], 0);
        if ((u8)arg1 == 0) {
            this->unk84->unk4 |= 4;
        }
    }
    this->func_09B671B0_game_task(arg1);
}

}
