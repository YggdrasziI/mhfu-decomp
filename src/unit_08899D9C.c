/* unit_08899D9C: 0x08899D9C-0x08899DE0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_net.h"

typedef int s32;
typedef unsigned char u8;

extern char *func_08899E80(Unk09A0B544 *, u8);
extern void func_0889E47C(void *, void *, void *);

s32 func_08899D9C(Unk09A0B544 *arg0, u8 arg1, char *arg2) {
    func_08899E80(arg0, arg1);
    func_0889E47C(&arg0->unk1B00, arg0->unk12C8, arg2);
    return (s32)arg0->unk12C8;
}
