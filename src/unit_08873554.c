/* unit_08873554: 0x08873554-0x08873614 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_quest.h"

typedef short s16;
typedef int s32;

extern void func_08873614(Unk08A62C7C *arg0, void *arg1, s16 *arg2);
extern void func_0887370C(Unk08A62C7C *arg0, char **arg1, s16 *arg2);

void func_08873554(Unk08A62C7C *arg0, s16 *arg1) {
    s16 *p = arg1;
    s32 i;

    for (i = 0; i < 16; i++) {
        arg0->unk56C[i] = 0;
    }
    for (i = 0; i < 0x5A; i++) {
        *arg1++ = 0;
    }
    func_08873614(arg0, arg0->unk71C, p);
    func_0887370C(arg0, (char **)arg0->unk718, p);
}
