/* unit_088AE2C0: 0x088AE2C0-0x088AE354 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A1FDE0 D_09A1FDE0;
extern int memset(char *, s32, s32);
extern int func_088B0604(char *, u32 *);

void func_088AE2C0(Unk088B48A4_0 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unkC - 1;
    arg0->unkC = temp_v1;
    if (temp_v1 < 0) {
        arg0->unk22 = (u8) (arg0->unk22 + 1);
        memset((char *)D_09A1FDE0.unk28, 0, 0x90);
        D_09A1FDE0.unk24 = 0;
        func_088B0604((char *)D_09A1FDE0.unk28, &D_09A1FDE0.unk24);
        if ((u32) D_09A1FDE0.unk24 >= 4U) {
            arg0->unk21 = 3;
            arg0->unk22 = 0U;
            arg0->unk26 = 0x8052;
        }
    }
}
