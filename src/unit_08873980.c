/* unit_08873980: 0x08873980-0x088739A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_quest.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

void func_08873980(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    if (arg1->unk1E9 == 1) {
        *(s8 *)((char *)((arg1->unk1E8 + (s32)arg0)) + 0x7CC) = 1;
    }
}
