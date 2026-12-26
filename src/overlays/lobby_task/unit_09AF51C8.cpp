/* unit_09AF51C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF51C8_lobby_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BB0C4::func_09AF51C8_lobby_task() {
    if (this->unk38 <= this->unk62) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this->unk44, this->unk44 + 0x10, 0);
    }
}

}
