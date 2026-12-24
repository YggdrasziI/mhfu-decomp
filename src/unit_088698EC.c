/* unit_088698EC: 0x088698EC-0x08869904 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef int s32;
typedef unsigned char u8;

u8 func_088698EC(Unk08A62C7C *arg0) {
    return (*((s32 *)arg0->unk68) & 0x800000) != 0;
}
