/* unit_09AC9020: 0x09AC9020-0x09AC90C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9020_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09AC9020_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
typedef struct {
    /* 0x0 */ float unk0[4];
} Rec09BC7E80;

extern Rec09BC7E80 **D_09BC7E80_game_task[];
extern Unk08A62C7C *D_08A62C7C;

#pragma opt_propagation off
s32 func_09AC9020_game_task(Unk09AC46B0 *e, s16 i) {
    s32 row = e->unk1E8 * sizeof(UnkRec1D0_A);
    s16 *p = (s16 *)(&((UnkRec1D0_A *)((char *)D_09BB89B0_game_task + row))->unkE0[8]);
    s16 h = p[i];
    Rec09BC7E80 **t = D_09BC7E80_game_task[(&D_09BB89B0_game_task[0].unk14C[3])[row]];
    return h * t[D_08A62C7C->unk116][e->unk4BC].unk0[0];
}
