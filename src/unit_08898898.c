/* unit_08898898: 0x08898898-0x088988EC (ULES01213)
 *
 * Bounds (hypothesis): 1 function. func_08898898: look up a key in a 0x200-entry table of 12-byte records
 * held at offset 0x83C030 of the object; returns the second word or 0.
 */
#include "unk_heap.h"

#pragma optimize_for_size off

typedef int s32;

s32 func_08898898(Unk09A0B540 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (arg0->unk83C030[i].unk0 == arg1) {
            return arg0->unk83C030[i].unk4;
        }
    }
    return 0;
}
