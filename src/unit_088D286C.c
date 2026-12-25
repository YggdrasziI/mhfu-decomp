/* unit_088D286C: 0x088D286C-0x088D2894 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

s32 func_088D286C(Unk09A652A0 *arg0) {
    if (arg0->unk4E9 != 6) {
        return 0;
    }
    return (*(u16 *)&arg0->unk4EC & 0x20) != 0;
}
