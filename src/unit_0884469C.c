/* unit_0884469C: 0x0884469C-0x088446CC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern s32 func_088446CC(Unk089CBBEC *, u16);

void func_0884469C(Unk089CBBEC *arg0) {
    arg0->unk578 = func_088446CC(arg0, (s32) arg0->unk530->unk29A);
}
