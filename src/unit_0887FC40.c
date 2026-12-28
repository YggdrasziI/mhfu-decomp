/* unit_0887FC40: 0x0887FC40-0x0887FCBC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_sound.h"

typedef int s32;

extern s32 func_0889EA5C(s32);
extern void func_0889EA64(s32, char *);
extern int func_0889EA6C(s32, char *);

void func_0887FC40(Unk08A62D84 *arg0, s32 arg1, char *arg2, char *arg3) {
    Unk08A62D84_18 *e = &arg0->unk18[arg1];

    e->unk0 = arg2;
    e->unk4 = arg3;
    e->unk8 = arg0->unk0 + func_0889EA5C(arg1);
    func_0889EA64(arg1, e->unk0);
    func_0889EA6C(arg1, e->unk4);
}
