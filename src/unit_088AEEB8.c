/* unit_088AEEB8: 0x088AEEB8-0x088AEF64 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;
extern int memcpy(void *, void *, s32);
extern int memset(void *, s32, s32);

void func_088AEEB8(Unk088AFE78_r *arg0, u16 arg1) {
    s32 temp_a0;

    memset(arg0->unk18, 0, 0x300);
    memcpy(arg0->unk4.unk1.unkA, (char *)D_09A1FDE0.unk4D8, 6);
    temp_a0 = arg1 & 0xFFFF;
    arg0->unk4.unk1.unk2[0] = (s8) ((s32) (temp_a0 & 0xFF00) >> 8);
    arg0->unk4.unk1.unk2[1] = temp_a0;
    arg0->unk4.unk1.unk1 = 2;
    arg0->unk0 = 0;
    arg0->unk2 = 0;
    arg0->unk4.unk1.unk0 = 1;
    arg0->unk4.unk1.unk10 = 0;
    arg0->unk4.unk1.unk6[0] = (u8) D_09A1FDE0.unk822.unk0[6];
    arg0->unk4.unk1.unk6[1] = (u8) D_09A1FDE0.unk822.unk0[7];
    arg0->unk4.unk1.unk8[0] = 0;
    arg0->unk4.unk1.unk8[1] = 0;
    arg0->unk4.unk1.unk12 = 0xFF;
    arg0->unk4.unk1.unk13 = 0xFF;
}
