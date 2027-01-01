/* unit_0885E9F8: 0x0885E9F8-0x0885EA08 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_equip.h"

typedef short s16;
typedef int s32;

extern void func_0885E988(Unk08A62C54 *, Unk089CC438_4C0 *);

void func_0885E9F8(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1, s32 arg2) {
    ((s16 *)((char *)&arg1->unk6))[arg2] = 0;
    func_0885E988(arg0, arg1);
}
