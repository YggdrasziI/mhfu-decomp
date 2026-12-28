/* unit_08862510: 0x08862510-0x08862518 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_objects.h"

typedef int s32;

extern s32 func_088623DC(UnkObj_A_50 *, void *, UnkObj_A_50_0 *, char *);

void func_08862510(UnkObj_A *arg0, void *arg1, UnkObj_A_50_0 *arg2, char *arg3) {
    func_088623DC(&arg0->unk50, arg1, arg2, arg3);
}
