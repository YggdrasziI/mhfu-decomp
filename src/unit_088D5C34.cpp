/* unit_088D5C34: 0x088D5C34-0x088D5C74 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;

extern "C" {
void func_088D5C34(Unk088CE05C *arg0, s32 arg1, s32 arg2, s32 arg3);
}

void func_088D5C34(Unk088CE05C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_t0;

    var_t0 = arg2 >> 1;
    if (arg2 < 0) {
        var_t0 = (s32) (arg2 + 1) >> 1;
    }
    arg0->unk324[0] = arg1;
    arg0->unk334[0] = (s16) var_t0;
    arg0->unk32C[0] = arg3;
    arg0->unk324[1] = (s16) (arg1 + 0x64);
    *(s16 *)((char *)arg0 + 0x336) = (s16) var_t0;
    *(s16 *)((char *)arg0 + 0x32E) = arg3;
    arg0->unk614 = (s32) (arg0->unk614 & ~0x180);
}
