/* unit_09AF2350: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2350_lobby_task.
 */
#include "unk_ui.h"

/* Draws icon 0xEF in white. */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;

extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32, s32);

void func_09AF2350_lobby_task(char *arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4, s8 arg5) {
    func_0882BE60(D_089CBBEC, arg1, arg2, arg3, arg4, 0xFF, 0xFF, 0xFF, 0xEF);
}
