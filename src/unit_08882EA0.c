/* unit_08882EA0: 0x08882EA0-0x08882F04 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882D9C(Unk08A62D8C *, s32, s32, s32, s32);

void func_08882EA0(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_08882D9C(arg0, arg1, arg2, 0, 0);
    func_08882C24(arg0, arg1, arg3, arg4);
}
