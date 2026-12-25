/* unit_09AC9180: 0x09AC9180-0x09AC9218, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9180_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09AC9180_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Ent {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
} Ent;

#include "unk_records.h"

extern "C" UnkRec1D0_A D_09BB89B0_game_task[];
extern "C" Ent **D_09BC7E80_game_task[];
extern Unk08A62C7C *D_08A62C7C;

extern "C" f32 func_09AC9180_game_task(UnkObj_A *p) {
    u8 id = p->unk1E8;
    s8 i = *(s8 *)((char *)p + 0x4BC);
    bool f = id == 0x59;
    Ent *q;

    q = D_09BC7E80_game_task[D_09BB89B0_game_task[id].unk14C[3]][D_08A62C7C->unk116];
    q += i;
    if (f == 1) {
        return q->f4 * *(f32 *)((char *)D_09BB89B0_game_task[89].unk1A8[1] + 0x44);
    }
    return q->f4;
}
