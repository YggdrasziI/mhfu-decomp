/* unit_088D5BD4: 0x088D5BD4-0x088D5C2C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between unit_088D5B54 and
 * unit_088D5C2C.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;

void func_088D5BD4(Unk09A652A0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((s16 *)((char *)&arg0->unk324))[arg4] = arg1;
    ((s16 *)((char *)&arg0->unk334))[arg4] = arg2 / 2;
    ((s16 *)((char *)&arg0->unk32C))[arg4] = arg3;
    if (arg4 == 0) {
        arg0->unk614 &= ~0x80;
    } else {
        arg0->unk614 &= ~0x100;
    }
}
