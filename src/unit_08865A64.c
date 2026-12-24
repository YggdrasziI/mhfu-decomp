/* unit_08865A64: 0x08865A64-0x08865A9C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

/* func_08865A64: set flag bits in one of two words (bit 31 selects the word). */
typedef unsigned int u32;

void func_08865A64(UnkObj_A *arg0, u32 arg1) {
    if (!(arg1 & 0x80000000)) {
        arg0->unk288 |= arg1;
    } else {
        arg0->unk28C |= arg1 & 0x7FFFFFFF;
    }
}
