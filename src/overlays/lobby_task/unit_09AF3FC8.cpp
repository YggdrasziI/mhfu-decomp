/* unit_09AF3FC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF3FC8_lobby_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);
extern s32 func_09C1C108(Unk09CFB898 *);

void Unk089BB09C::vfunc_14() {
    if (this->unk24 != 1 || func_09C1C108(D_09CFB898_game_sub) != 6) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this->unk44, &this->unk44->unk10, 0);
    }
}

}
