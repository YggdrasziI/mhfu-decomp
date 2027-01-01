/* unit_088D2E04: 0x088D2E04-0x088D2E18 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;

extern void func_088D2E18(Unk088CE05C *, char *, char *, char *);

void func_088D2E04(Unk088CE05C *arg0) {
    func_088D2E18(arg0, (char *)&arg0->unk8D0[1], ((char *)arg0->unk80.unk110[0]) + 0x2f10, ((char *)arg0->unk80.unk110[0]) + 0x17f0);
}
