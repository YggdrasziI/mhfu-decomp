/* unit_08823C84: 0x08823C84-0x08823CBC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 * Counts the 20 records (stride 0x24) whose byte at 0xE28 is set and adds
 * the signed byte at 0x10F8.
 */
#include "unk_ui.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

#pragma optimize_for_size off

s32 func_08823C84(Unk089CBBEC *arg0) {
    s32 n = 0;
    s32 i;

    for (i = 0; i < 20; i++) {
        if (arg0->unkE28[i].unk0 != 0) {
            n++;
        }
    }
    return n + arg0->unk10F8;
}
