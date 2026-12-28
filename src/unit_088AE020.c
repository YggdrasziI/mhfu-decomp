/* unit_088AE020: 0x088AE020-0x088AE074 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

s32 sceNetAdhocctlScan(void);
extern Unk09A1FDE0 D_09A1FDE0;

void func_088AE020(Unk088B48A4_0 *arg0) {
    arg0->unk22 = (u8) (arg0->unk22 + 1);
    D_09A1FDE0.unk8 = 0;
    if (sceNetAdhocctlScan() < 0) {
        arg0->unk21 = 2;
        arg0->unk22 = 0U;
        arg0->unk26 = 0x8003;
    }
}
