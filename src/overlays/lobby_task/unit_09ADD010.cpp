/* unit_09ADD010: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADD010_lobby_task.
 */
#include "unk_box.h"
#include "unk_sound.h"
#include "unk_camera.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;

extern void func_08813388(Unk089CBBE4 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

u8 Unk09B22D70_A888::func_09ADD010_lobby_task() {
    if (this->unk34 == 0) {
        func_08813388(D_089CBBE4, 0);
    }
    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
    return 0;
}

}
