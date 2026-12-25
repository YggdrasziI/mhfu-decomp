/* unit_0886E2EC: 0x0886E2EC-0x0886E36C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */

/* func_0886E2EC: claim a free 8-byte slot (flag 0x10) and mirror it two slots on. */

#include "unk_quest.h"

#pragma optimize_for_size off


typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    s32 flags;
    u16 a;
    s16 b;
} Ent;

void func_0886E2EC(Unk08A62C7C *obj, Ent *src) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (!(obj->unk728[i].unk0 & 0x10)) {
            obj->unk728[i].unk0 = src->flags;
            obj->unk728[i].unk4 = src->a;
            obj->unk728[i].unk6 = src->b;
            obj->unk728[i + 2].unk0 = obj->unk728[i].unk0;
            obj->unk728[i + 2].unk4 = obj->unk728[i].unk4;
            obj->unk728[i + 2].unk6 = obj->unk728[i].unk6;
            obj->unk728[i + 2].unk0 |= 0x10;
            obj->unk728[i].unk0 |= 0x10;
            return;
        }
    }
}
