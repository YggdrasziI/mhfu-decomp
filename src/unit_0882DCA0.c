/* unit_0882DCA0: 0x0882DCA0-0x0882DCB0 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_ui.h"

typedef int s32;

extern void func_0882DCB0(Unk089CBBEC *, s32, s32, s32, s32, s32, s32);

void func_0882DCA0(Unk089CBBEC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0882DCB0(arg0, arg1, arg2, arg3, arg4, arg5, 0x40);
}

void func_0882DCA8(Unk089CBBEC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0882DCB0(arg0, arg1, arg2, arg3, arg4, arg5, 0x9e);
}
