/* unit_08896C10: 0x08896C10-0x08896C2C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

extern u8 D_089B152C[][4];

u8 func_08896C10(Unk089CBBEC *arg0, s32 arg1) {
    return D_089B152C[arg1 & 0xFF][2];
}
