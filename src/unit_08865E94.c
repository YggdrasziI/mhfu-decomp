/* unit_08865E94: 0x08865E94-0x08865EC0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

/* func_08865E94: VFPU asm block (notes/COMPILER.md, "VFPU in asm blocks"). */

void func_08865E94(UnkObj_A *arg0) {
    char *a = (char *)&arg0->unk200;
    char *b = (char *)&arg0->unk240;
    char *c = (char *)&arg0->unk250;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.q C020, 0(c)
        vadd.t C010, C010, C020
        vadd.t C000, C000, C010
        sv.q C010, 0(b)
        sv.q C000, 0(a)
    }
}
