/* unit_088BA2A0: 0x088BA2A0-0x088BA2E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_save.h"

typedef int s32;

extern int memset(char *, s32, s32);
extern void func_088C0198(Unk09A44C60 *);

void func_088BA2A0(Unk09A44C60 *arg0) {
    arg0->unk97C = -1;
    memset((char *)arg0->unk980, 0, 8);
    func_088C0198(arg0);
}
