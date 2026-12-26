/* unit_09AE56C0: 0x09AE56C0-0x09AE57A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE56C0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_kinds.h"

/* func_09AE56C0_game_task (game_task.ovl, ULES01213) */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" Unk089CC438 *D_089CC438;

extern "C" void func_09AE5578_game_task(Unk09AC46B0 *obj);

void Unk089BC26C::func_09AE56C0_game_task() {
    UnkObj_A *p = this;

    func_09AE5578_game_task(this);
    if (D_089CC438->unk6AF12 == 0) {
        p->unk200.x = 5000.0f + 1500.0f * (f32)(u32)p->unk1E4;
        *(s32 *)((char *)p + 0x204) = 0;
        p->unk200.z = 9000.0f;
        p->unk280 = 0;
        this->vfunc_88(2, 0, 0);
    } else {
        p->unk280 = 4;
        this->vfunc_88(2, 0, 0);
    }
}
