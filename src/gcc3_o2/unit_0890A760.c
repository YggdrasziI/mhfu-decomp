/* unit_0890A760: 0x0890A760-0x0890A7B0 (ULES01213)
 *
 * Writes a texture's commands into the current display list.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

int func_0890A760(int a) {
    int size, r;
    void *p;
    p = func_089077E0(&size);
    r = func_08909814(a, &p, &size, 0xFFFF);
    func_0890781C(p);
    return r;
}
