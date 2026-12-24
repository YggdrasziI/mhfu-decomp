/* unit_0887B7C4: 0x0887B7C4-0x0887B7E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_result.h"

typedef short s16;

extern void func_08876574(Unk08A62CB4 *);

void func_0887B7C4(Unk08A62CB4 *arg0) {
    arg0->unkA4 = 0;
    arg0->unkA6 = 0;
    arg0->unkAA = 0x384;
    arg0->unkA8 = 0xa;
    func_08876574(arg0);
}
