/* unit_0884860C: 0x0884860C-0x08848630 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_result.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk08A62CB4 *D_08A62CB4;

void func_0884860C(Unk089CBBEC *arg0, Unk088CE05C *arg1) {
    arg0->unk59E = 0x1F;
    arg0->unk5A0 = (u8) arg1->unk55D;
}

void func_08848620(Unk089CBBEC *arg0) {
    D_08A62CB4->unk10.unk10 = 0;
}
