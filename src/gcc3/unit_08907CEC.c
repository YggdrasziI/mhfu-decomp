/* unit_08907CEC: 0x08907CEC-0x08907D40 (ULES01213)
 *
 * Forwards to the functions that take the display list.
 * Bounds (hypothesis): 2 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_08907CEC(u32 c) {
    List *l = D_09A5E7B0.list;
    func_08908640(l, 7, c);
}

void func_08907D18(int a) {
    func_089086D0(D_09A5E7B0.list, a);
}
