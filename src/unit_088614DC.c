/* unit_088614DC: 0x088614DC-0x0886159C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern char D_089BAB18;
extern char D_089BAB28;
extern char D_089BAB34;
extern int memset(void *, s32, s32);

UnkObj_A *func_088614DC(UnkObj_A *arg0) {
    *(char **)arg0 = &D_089BAB34;
    *(char **)arg0 = &D_089BAB18;
    arg0->unk80.unk0 = &D_089BAB28;
    arg0->unk80.unk110[0] = 0;
    arg0->unk80.unk110[1] = 0;
    arg0->unk80.unk110[2] = 0;
    arg0->unk80.unk110[3] = 0;
    arg0->unk80.unk128[0] = 0;
    arg0->unk80.unk130[0] = 0;
    arg0->unk80.unk138[0] = 0;
    arg0->unk80.unk128[1] = 0;
    arg0->unk80.unk130[1] = 0;
    arg0->unk80.unk138[1] = 0;
    arg0->unk80.unk128[2] = 0;
    arg0->unk80.unk130[2] = 0;
    arg0->unk80.unk138[2] = 0;
    arg0->unk80.unk128[3] = 0;
    arg0->unk80.unk130[3] = 0;
    arg0->unk80.unk138[3] = 0;
    arg0->unk80.unk120 = 0;
    arg0->unk80.unk122 = 0;
    memset(&arg0->unk50, 0, sizeof(arg0->unk50));
    memset(&arg0->unk80, 0, sizeof(arg0->unk80));
    memset(&arg0->unk70, 0, sizeof(arg0->unk70));
    return arg0;
}
