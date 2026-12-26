/* unit_09BA4330: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4330_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;


typedef struct { u16 id; char pad[2]; u32 mask; } Ent;
extern Ent D_08979488[];



u32 func_09BA4330_game_task(Unk09A652A0 *p) {
    Ent *e;

    if (p->unk1E8 != 5) {
        return 0;
    }
    for (e = D_08979488; e->id != 999; e++) {
        if (e->id == p->unk4E8.unk2) {
            return e->mask;
        }
    }
    return 0;
}
