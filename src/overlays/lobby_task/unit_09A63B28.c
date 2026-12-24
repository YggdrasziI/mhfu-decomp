/* unit_09A63B28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63B28_lobby_task.
 */
#include "unk_camera.h"

/* Resets the menu object D_09B22D70 and clears the first byte of arg0. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_09B22D70_lobby_task;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08813388(Unk089CBBE4 *, s32);

void func_09A63B28_lobby_task(u8 *arg0) {
    *(u8 *)(D_09B22D70_lobby_task + 8) = 0;
    *(s32 *)(D_09B22D70_lobby_task + 0) = 0;
    *(s16 *)(D_09B22D70_lobby_task + 0x1A) = 0x14;
    func_08813388(D_089CBBE4, 0);
    *arg0 = 0;
}
