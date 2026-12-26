/* unit_0885CDB8: 0x0885CDB8-0x0885CE00 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_equip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_08959FDF;

u8 func_0885CDB8(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    u16 temp_a0;

    temp_a0 = arg1->unk2;
    if (temp_a0 == 0) {
        return 0U;
    }
    if (arg1->unk1 == 5) {
        return *(&D_08959FDF + (temp_a0 * 0x18));
    }
    return 0U;
}
