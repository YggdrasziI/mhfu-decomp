/* unit_088C2F48: 0x088C2F48-0x088C2F88 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_save.h"

typedef int s32;
typedef unsigned int u32;

void func_088C2F48(Unk09A44C60 *arg0, u32 arg1) {
    arg0->unkAA8 = (s32) (arg1 & 0xFFFF);
    arg0->unkAAC = (s32) ((arg1 >> 0x10) & 0xFFFF);
    if (arg0->unkAA8 == 0) {
        arg0->unkAA8 = 0x215F;
    }
    if (arg0->unkAAC == 0) {
        arg0->unkAAC = 0xDFA3;
    }
}
