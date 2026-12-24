/* unit_0889645C: 0x0889645C-0x08896484 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

extern void func_088965D8(Unk089CBBEC *, s32);

void func_0889645C(Unk089CBBEC *arg0) {
    if (arg0->unk1117 != 0) {
        func_088965D8(arg0, 0);
    }
}
