/* unit_09AEF610: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF610_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08813388(Unk089CBBE4 *, s32);

/* Leaves the dialogue: resets the menu object and the local step. */
void func_09AEF610_lobby_task(Unk09B22D70_D80C *arg0) {
    D_09B22D70_lobby_task->unk8 = 0;
    *(s32 *)D_09B22D70_lobby_task = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    func_08813388(D_089CBBE4, 0);
    arg0->unk1 = 0;
}
