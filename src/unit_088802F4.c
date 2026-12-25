/* unit_088802F4: 0x088802F4-0x08880324 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_0889EA94(Unk08A62D84 *, void *);
extern void func_0889EAAC(Unk08A62D84 *, char *);

void func_088802F4(Unk08A62D84 *arg0, void *arg1) {
    if (arg1 != 0) {
        func_0889EA94(arg0, arg1);
        return;
    }
    func_0889EAAC(arg0, arg1);
}
