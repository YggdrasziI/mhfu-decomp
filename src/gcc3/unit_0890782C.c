/* unit_0890782C: 0x0890782C-0x08907898 (ULES01213)
 *
 * Waits for the end of the drawing or of one of the two command lists.
 * func_08907874 and func_0890788C of the earlier function list are cases of its switch.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

int func_0890782C(int what, int mode) {
    switch (what) {
    case 0: return sceGeDrawSync(mode);
    case 3: return sceGeListSync(D_09A5E7B0.qid, mode);
    case 4: return sceGeListSync(D_09A5E7B0.qid2, mode);
    case 1: case 2: default: return 0;
    }
}
