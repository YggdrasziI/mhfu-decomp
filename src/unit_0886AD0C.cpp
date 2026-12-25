/* unit_0886AD0C: 0x0886AD0C-0x0886AD58 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern "C" {
extern char *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
void func_0886AD0C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
}

void func_0886AD0C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    char *temp_v0;

    temp_v0 = (char *) (func_0886DD3C(arg0, arg1));
    if ((temp_v0 != 0) && !(*(s16 *)(temp_v0 + 0x2E) & 1)) {
        *(s16 *)(temp_v0 + 0x32) = (s16) arg1->unk2E4;
        *(s8 *)(temp_v0 + 0x34) = -1;
    }
}
