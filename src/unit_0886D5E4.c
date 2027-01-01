/* unit_0886D5E4: 0x0886D5E4-0x0886D644 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_0886D5E4(Unk08A62C7C *arg0, Unk08A62C7C_768_0 *arg1, s32 *arg2) {
    arg1->unk2E = 2;
    arg1->unk32 = -1;
    arg1->unk34 = -1;
    arg1->unk2C = (s16) *arg2;
    arg1->unk35 = (s8) ((u32) (((UnkRec1D0_A *)((char *)D_09BB89B0_game_task + arg1->unk0 * sizeof(UnkRec1D0_A)))->unk5C[0] << 0x1D) >> 0x1F);
    *arg2 += 1;
}
