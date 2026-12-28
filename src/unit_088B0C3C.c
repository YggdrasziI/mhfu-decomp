/* unit_088B0C3C: 0x088B0C3C-0x088B0C68 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B0B14 and unit_088B0C68.
 *
 * Stores the pair arg1 / arg2 in slot arg0 of the tables D_09A44BB4 and
 * D_09A44C08.
 */
#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;

void func_088B0C3C(u16 arg0, void (*arg1)(Unk088B7078_4 *), char *arg2) {
    D_09A2851C.unk1C698[arg0] = arg1;
    D_09A2851C.unk1C6EC[arg0] = arg2;
}
