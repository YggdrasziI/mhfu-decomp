/* unit_08865D84: 0x08865D84-0x08865DBC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

/* unit_08865D84: 0x08865D84-0x08865DBC (ULES01213)
 *
 * C++: the member at 0x3FC is a pointer to member function cleared with 0
 * (copied from __ptmf_null).
 */

extern "C" {

void func_08865D84(UnkObj_A *arg0) {
    arg0->unk4 &= ~1;
    arg0->unk3FC = 0;
}

}
