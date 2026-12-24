/* unit_088D5C74: 0x088D5C74-0x088D5C7C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;

extern void func_088D5C34(UnkObj_A *, s32, s32, s32);

void func_088D5C74(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_088D5C34(arg0, arg1, arg2, arg3);
}
