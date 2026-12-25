/* unit_09A939F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A939F0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_camera.h"

/* Leaves the talk scene: clears the menu state and the step. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08813388(Unk089CBBE4 *, s32);

void func_09A939F0_lobby_task(Unk09B22D70_12B94 *arg0) {
    D_09B22D70_lobby_task->unk8 = 0;
    D_09B22D70_lobby_task->unk0 = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    func_08813388(D_089CBBE4, 0);
    arg0->unk4 = 0;
}
