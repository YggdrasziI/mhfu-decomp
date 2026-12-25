/* unit_09AD0A38: module game_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0A38_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

/* func_09AD0A38_game_task (game_task.ovl, ULES01213)
 *
 * Looks up the converted form of the id at 0x29A in a table of the module and copies
 * the value of its entry, or of the end entry, to 0x54E.
 */

#pragma optimize_for_size off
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

typedef struct {
    Ent *tbl;
    char pad4[0x1CC];
} Rec;

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Rec D_09BB8B6C_game_task[];

/* An enumeration, not an integer: its conversion to s32 in base_id decides the register
 * of the flag. The third value only makes it 32 bits wide (names and values unknown). */
typedef enum { FLAG_0, FLAG_1, FLAG_FORCE_32 = 0x7FFFFFFF } Flag;

static inline Flag cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return FLAG_0;
    }
    return FLAG_1;
}
static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}
static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    s32 f = cur_flag(g);

    if (f == D_09CE5008[id]) {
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

void func_09AD0A38_game_task(Unk09AC46B0 *self) {
    Ent *e;

    for (e = D_09BB8B6C_game_task[self->unk1E8].tbl; e->id != -1; e++) {
        if (self->unk29A == conv_id(e->id)) {
            self->unk54E = e->val;
            return;
        }
    }
    self->unk54E = e->val;
}
