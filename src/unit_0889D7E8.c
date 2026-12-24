/* unit_0889D7E8: 0x0889D7E8-0x0889D8A8 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_net.h"

typedef unsigned short u16;
typedef int s32;

extern int memcmp(void *, void *, int);
extern void *func_0889C518(Unk09A0B544 *);

char *func_0889D7E8(Unk09A0B544 *arg0, Unk09A0B544_57C *arg1) {
    if ((arg1 != 0) && (memcmp(arg1->unk8.unkA5, func_0889C518(arg0), 6) == 0) && (arg1->unk8.unkAC != 0)) {
        return (char *)&arg1->unk8.unkAC;
    }
    return 0;
}

char *func_0889D848(Unk09A0B544 *arg0, Unk09A0B544_57C *arg1) {
    if ((arg1 != 0) && (memcmp(arg1->unk8.unkA5, func_0889C518(arg0), 6) == 0) && (arg1->unk8.unkAC == 0)) {
        return arg1->unk8.unk94;
    }
    return 0;
}
