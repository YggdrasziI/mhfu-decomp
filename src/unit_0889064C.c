/* unit_0889064C: 0x0889064C-0x088906A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_main.h"

typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern void func_08890544(Unk08A631A0 *arg0);

s32 func_0889064C(s32 arg0, s32 arg1, s32 arg2, Unk08A631A0 *arg3) {
    func_08890544(D_08A631A0);
    arg3->unkF7F02C += 1;
    if (arg3->unkF7F02C < 2) {
        return 0x411A;
    }
    return 0;
}
