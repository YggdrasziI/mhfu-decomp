/* unit_0886CE90: 0x0886CE90-0x0886CEA8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_quest.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09A4F060 *D_09A4F060;

void func_0886CE90(Unk08A62C7C *arg0, s32 arg1, u16 arg2) {
    *(s16 *)((char *)(((arg1 << 5) + (s32)D_09A4F060)) + 0x1C) = arg2;
}
