/* unit_09A7B9E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B9E8_lobby_task.
 */
#include "unk_sound.h"
#include "unk_lobby.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09A7B9E8_lobby_task(Unk09B22D70 *arg0, s32 arg1) {
    arg0->unk8 = 1;
    arg0->unk0 = 0x3E;
    arg0->unk12D9C = arg1;
    arg0->unk12DA0 = 1;
    func_08883988(D_08A62D8C, 3, 0x1F, 0, 0, 0, 0, 0, 0);
}
