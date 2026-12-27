/* unit_0886A58C: 0x0886A58C-0x0886A60C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern Unk08A62C7C_768_0 *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);

s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    Unk08A62C7C_768_0 *temp_v0;

    if (func_0886A30C(arg0, 0) != 0) {
        return 0;
    }
    temp_v0 = func_0886DD3C(arg0, arg1);
    if ((temp_v0 != 0) && !(temp_v0->unk2E & 1) && (temp_v0->unkA != 1)) {
        return 1;
    }
    return 0;
}
