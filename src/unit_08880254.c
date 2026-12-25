/* unit_08880254: 0x08880254-0x08880294 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_0889EAC4(void *, void *, s32 *);
extern void func_0889EE80(s32 *, void *, void *);

void func_08880254(Unk08A62D84 *arg0, s32 *arg1, void *arg2, s32 *arg3, s32 arg4) {
    if (arg4 != 0) {
        func_0889EE80(arg1, arg2, arg3);
        return;
    }
    func_0889EAC4(arg1, arg2, arg3);
}
