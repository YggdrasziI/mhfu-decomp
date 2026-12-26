/* unit_09A612F8: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A612F8_edit_task.
 */
#include "unk_classes.h"
#include "unk_task.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s16 func_08852954(Unk089CC438 *, u8, u8);
}

void Unk089BAA80::func_09A612F8_edit_task() {
    s32 id = func_08852954(D_089CC438, D_089CC438->unk4A0.unk13, D_089CC438->unk4A0.unk14);
    Unk089BAEFC *m = this->unk60[D_089CC438->unk4A0.unk13];

    m->vfunc_24(id, m->vfunc_20(id), -1);
}
