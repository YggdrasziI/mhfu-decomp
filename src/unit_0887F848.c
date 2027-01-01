/* unit_0887F848: 0x0887F848-0x0887F8D4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_sound.h"

typedef int s32;

extern void func_0887F934(Unk088A6088_1 *, Unk088A6088_0 *);
extern void func_0889E848(char *, s32, s32, s32);
extern void func_0889E984(void);
extern void func_0889EA4C(char *);
extern void func_0887FE5C(Unk08A62D84 *, s32, signed char);
extern void func_0887FB28(Unk08A62D84 *, s32);
extern void func_0889EAD4(void (*)(Unk088A6088_1 *, Unk088A6088_0 *));

void func_0887F848(Unk08A62D84 *arg0, char *arg1, char *arg2) {
    func_0889E848(arg1, 0x12, 0x11, 0);
    func_0889E984();
    func_0889EA4C(arg2);
    arg0->unk0 = arg1;
    arg0->unk4 = arg2;
    func_0887FE5C(arg0, 0, 1);
    func_0887FB28(arg0, 1);
    func_0889EAD4(func_0887F934);
}
