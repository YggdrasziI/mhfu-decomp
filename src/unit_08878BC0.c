/* unit_08878BC0: 0x08878BC0-0x08878BDC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_result.h"

typedef short s16;

extern void func_08876574(Unk08A62CB4 *);

void func_08878BC0(Unk08A62CB4 *arg0) {
    arg0->unkA8 = 0x5a;
    arg0->unkAA = 1;
    arg0->unkAC = 0x384;
    func_08876574(arg0);
}
