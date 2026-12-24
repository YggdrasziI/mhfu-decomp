/* unit_09A93DE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93DE8_lobby_task.
 */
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
extern char *D_09B22D70_lobby_task;
extern void func_08813388(Unk089CBBE4 *, s32);

void func_09A93DE8_lobby_task(char *arg0) {
    *(u8 *)(D_09B22D70_lobby_task + 8) = 0;
    *(s32 *)(D_09B22D70_lobby_task + 0) = 0;
    *(u16 *)(D_09B22D70_lobby_task + 0x1A) = 0x14;
    func_08813388(D_089CBBE4, 0);
    *(s8 *)(arg0 + 0) = 0;
}
