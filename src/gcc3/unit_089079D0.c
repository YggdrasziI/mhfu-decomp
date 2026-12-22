/* unit_089079D0: 0x089079D0-0x08907A84 (ULES01213)
 *
 * Enables or disables a state of the current display list.
 * Bounds (hypothesis): 2 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_089079D0(int s) {
    List *l = D_09A5E7B0.list;
    func_08908038(l, s, 1);
    D_09A5E7B0.states |= 1 << s;
}

void func_08907A28(int s) {
    List *l = D_09A5E7B0.list;
    func_08908038(l, s, 0);
    D_09A5E7B0.states &= ~(1 << s);
}
