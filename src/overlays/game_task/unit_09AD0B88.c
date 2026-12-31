/* unit_09AD0B88: module game_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0B88_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_records.h"

/* func_09AD0B88_game_task (game_task.ovl, ULES01213)
 *
 * Same lookup as func_09AD0A38_game_task into 0x550, for a table where an id above 1000
 * marks an entry without the random term of func_09AD0B48_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s16 id;
    s16 val;
} Ent;

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern void func_09AD0B48_game_task(Unk09AC46B0 *p);

/* An enumeration, not an integer: its conversion to s32 in base_id decides the register
 * of the flag. The third value only makes it 32 bits wide (names and values unknown). */
typedef enum { FLAG_0, FLAG_1, FLAG_FORCE_32 = 0x7FFFFFFF } Flag;

static inline Flag cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return FLAG_0;
    }
    return FLAG_1;
}
static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}
static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    s32 f = cur_flag(g);

    if (f == D_09CE5008_game_sub[id]) {
        return id;
    }
    return map_id(id);
}
static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id);
}

void func_09AD0B88_game_task(Unk09AC46B0 *self) {
    Ent *e;
    s8 skip;
    s16 id;

    skip = 0;
    for (e = D_09BB89B0_game_task[self->unk1E8].unk1A8[6]; e->id != -1; e++) {
        id = e->id;
        if (e->id > 1000) {
            skip = 1;
            id -= 1000;
        }
        if (self->unk29A == conv_id(id)) {
            self->unk550 = e->val;
            if (skip == 0) {
                func_09AD0B48_game_task(self);
            }
            return;
        }
    }
    self->unk550 = e->val;
    func_09AD0B48_game_task(self);
}
