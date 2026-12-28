/* unit_0889A008: 0x0889A008-0x0889A024 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;

extern void func_0889A918(Unk088B7078_4);
extern int func_088B3BE4(Unk088B7078_Fn, void *);

void func_0889A008(Unk09A0B544 *arg0) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x400);
    func_088B3BE4(func_0889A918, arg0);
}
