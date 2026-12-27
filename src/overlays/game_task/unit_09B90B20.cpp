/* unit_09B90B20: 0x09B90B20-0x09B90BA8, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B90B20_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_nodes.h"
#pragma exceptions off

/* func_09B90B20_game_task: 0x09B90B20-0x09B90BA8 (ULES01213, game_task.ovl) */
typedef signed int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BD7F8::vfunc_14(s32 arg1) {
    UnkObj_A *p = (UnkObj_A *)this->unk84;

    if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 5, p, (char *)&p->unk10[4], 0);
        if ((u8)arg1 == 0) {
            this->unk84->unk4 |= 4;
        }
    }
    this->func_09B671B0_game_task(arg1);
}

}
