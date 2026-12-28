/* unit_0886CE4C: 0x0886CE4C-0x0886CE90 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_vec.h"

typedef int s32;
typedef float f32;

extern Unk09A4F060 *D_09A4F060;

void func_0886CE4C(Unk08A62C7C *arg0, s32 arg1, Vec *arg2) {
    D_09A4F060->unk4[arg1].unk0 = arg2->x;
    D_09A4F060->unk4[arg1].unk4 = arg2->y;
    D_09A4F060->unk4[arg1].unk8 = arg2->z;
}
