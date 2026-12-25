/* unit_0884EC3C: 0x0884EC3C-0x0884ECAC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;

void func_0884EC3C(Unk089CC434 *arg0, u32 arg1) {
    arg0->unk2FBD4 = (s32) (arg1 & 0xFFFF);
    arg0->unk2FBD8 = (s32) ((arg1 >> 0x10) & 0xFFFF);
    if (arg0->unk2FBD4 == 0) {
        arg0->unk2FBD4 = 0x7F8D;
    }
    if (arg0->unk2FBD8 == 0) {
        arg0->unk2FBD8 = 0x2345;
    }
}
