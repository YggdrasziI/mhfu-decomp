/* unit_08880350: 0x08880350-0x08880378 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;
typedef signed char s8;

extern void func_0889EA8C(void *p);

void func_08880350(Unk08A62D84 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                   s32 arg6) {
    arg0->unk158 = 1;
    arg0->unk15C[0] = arg1;
    arg0->unk15C[1] = arg2;
    arg0->unk15C[2] = arg3;
    arg0->unk15C[3] = arg4;
    arg0->unk15C[4] = arg5;
    arg0->unk15C[5] = arg6;
    func_0889EA8C(arg0->unk15C);
}
