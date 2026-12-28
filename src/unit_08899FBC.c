/* unit_08899FBC: 0x08899FBC-0x0889A008 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"

typedef int s32;

extern void func_08899F30(Unk09A0B544 *, void *);
extern void func_0889E47C(void *, void *, char *);

void func_08899FBC(Unk09A0B544 *arg0, char *arg1, char *arg2) {
    func_08899F30(arg0, arg1);
    func_0889E47C(&arg0->unk1B00, arg1, arg2);
}
