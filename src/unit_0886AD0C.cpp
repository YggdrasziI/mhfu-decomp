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
extern Unk08A62C7C_768_0 *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
void func_0886AD0C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
}

void func_0886AD0C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    Unk08A62C7C_768_0 *temp_v0;

    temp_v0 = func_0886DD3C(arg0, arg1);
    if ((temp_v0 != 0) && !(temp_v0->unk2E & 1)) {
        temp_v0->unk32 = (s16) arg1->unk2E4;
        temp_v0->unk34 = -1;
    }
}
