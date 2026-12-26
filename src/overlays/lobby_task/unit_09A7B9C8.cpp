/* unit_09A7B9C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B9C8_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09A0FDC4 *D_09A0FDC4;

void func_09A7B9C8_lobby_task(Unk09B22D70 *arg0) {
    arg0->unk8 = 1;
    arg0->unk0 = 0x3D;
    D_09A0FDC4->func_09A78B28_lobby_task();
}

}
