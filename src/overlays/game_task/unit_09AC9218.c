/* unit_09AC9218: 0x09AC9218-0x09AC92B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9218_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09AC9218_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Ent {
    s32 a, b;
    f32 v;
    s32 c;
} Ent;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Ent **D_09BC7E80_game_task[];
extern Unk08A62C7C *D_08A62C7C;

f32 func_09AC9218_game_task(UnkObj_A *p) {
    u8 k = p->unk1E8;
    Ent *e = D_09BC7E80_game_task[D_09BB89B0_game_task[k].unk14C[3]][D_08A62C7C->unk116];

    e += *(s8 *)((char *)p + 0x4BC);
    if ((s32)(k == 0x59) == 1) {
        return e->v * *(f32 *)((char *)D_09BB89B0_game_task[89].unk1A8[1] + 0x48);
    }
    return e->v;
}
