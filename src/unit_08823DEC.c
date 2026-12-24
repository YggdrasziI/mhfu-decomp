/* unit_08823DEC: 0x08823DEC-0x08823E18 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef signed char s8;

extern void func_08823DB0(Unk089CBBEC *);

void func_08823DEC(Unk089CBBEC *arg0) {
    func_08823DB0(arg0);
    arg0->unk1218 = 1;
}
