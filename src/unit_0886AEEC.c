/* unit_0886AEEC: 0x0886AEEC-0x0886AF2C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern s32 func_08870264(Unk08A62C7C *, unsigned short);

void func_0886AEEC(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    if (func_08870264(arg0, (s32) arg1->unk1E8) != 0) {
        *(char **)&arg0->unk24 = (char *)arg1;
    }
}
