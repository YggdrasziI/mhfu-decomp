/* unit_088AE074: 0x088AE074-0x088AE0BC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern s32 D_09A1FDE4;
extern u8 D_09A1FDE8;

void func_088AE074(Unk088B48A4_0 *arg0) {
    if (D_09A1FDE8 != 0) {
        arg0->unk21 = 1;
        arg0->unk22 = 0;
        return;
    }
    if (D_09A1FDE4 != 0) {
        arg0->unk21 = 2;
        arg0->unk22 = 0;
        arg0->unk26 = 0x8003;
    }
}
