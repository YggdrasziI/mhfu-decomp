/* unit_088597FC: 0x088597FC-0x0885981C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_draw.h"

typedef int s32;

char *func_088597FC(Unk08A62C40 *arg0) {
    return (char *)arg0->unk80198;
}

void func_0885980C(Unk08A62C40 *arg0, char *arg1) {
    *(char **)&arg0->unk80198 = arg1;
}
