/* unit_08838E0C: 0x08838E0C-0x08838E30 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef int s32;
typedef unsigned short u16;

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);

void func_08838E0C(Unk089CBBEC *arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg4 >= arg5) {
        func_0882A9DC(arg0, arg1, arg2, arg3 & 0xFFFF);
    }
}
