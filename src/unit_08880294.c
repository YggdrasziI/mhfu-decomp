/* unit_08880294: 0x08880294-0x088802F4 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_0889EA9C(void *);
extern void func_0889EAA4(char *);
extern void func_0889EAB4(char *);
extern void func_0889EABC(char *);

void func_08880294(Unk08A62D84 *arg0, void *arg1, s32 arg2) {
    if (arg2 != 0) {
        func_0889EAA4(arg1);
        return;
    }
    func_0889EABC(arg1);
}

void func_088802C4(Unk08A62D84 *arg0, void *arg1, s32 arg2) {
    if (arg2 != 0) {
        func_0889EA9C(arg1);
        return;
    }
    func_0889EAB4(arg1);
}
