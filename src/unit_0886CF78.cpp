/* unit_0886CF78: 0x0886CF78-0x0886CFA0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;

extern "C" {
extern char *func_0886CEA8(Unk08A62C7C *, UnkObj_A *);
u16 func_0886CF78(Unk08A62C7C *arg0, Unk09A652A0 *arg1);
}

u16 func_0886CF78(Unk08A62C7C *arg0, Unk09A652A0 *arg1) {
    char *temp_v0;

    temp_v0 = func_0886CEA8(arg0, arg1);
    if (temp_v0 != 0) {
        return *(u16 *)(temp_v0 + 0x14);
    }
    return 0xFFFFU;
}
