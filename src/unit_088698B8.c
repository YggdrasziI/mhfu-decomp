/* unit_088698B8: 0x088698B8-0x088698EC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef int s32;

extern int memset(void *, s32, s32);
extern void func_08870D30(Unk08A62C7C *);

void func_088698B8(Unk08A62C7C *arg0) {
    memset((char *)arg0, 0, sizeof(*(arg0)));
    func_08870D30(arg0);
}
