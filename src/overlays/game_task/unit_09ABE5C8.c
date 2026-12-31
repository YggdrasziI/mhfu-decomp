/* unit_09ABE5C8: 0x09ABE5C8-0x09ABE788, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABE5C8_game_task.
 * Picks the entry list of the group keyed by byte 0x5F3 (or the -1
 * terminator) in the area table, then returns the data of the first entry
 * whose mapped id equals the mapped id argument (or of the -1 terminator).
 * Names and structures are hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_game.h"
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Entry {
    s16 id;
    s16 pad;
    void *data;
} Entry;

typedef struct Group {
    s32 key;
    Entry *entries;
} Group;

extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

static inline u8 is_plain(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 cur_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

void *func_09ABE5C8_game_task(Unk09AC46B0 *self, u16 id) {
    Group **tbl;
    Group *g;
    Entry *e;
    s32 i;

    tbl = (Group **)D_09BB89B0_game_task[self->unk1E8].unk15C;
    if (tbl == 0) {
        return 0;
    }
    g = tbl[D_089CC438->unk6AF10];
    for (;;) {
        if (g->key == -1 || g->key == self->unk5F3) {
            e = g->entries;
            for (i = 0; i < 0x10B; i++, e++) {
                if (e->id == -1 || cur_id(e->id) == cur_id(id)) {
                    return e->data;
                }
            }
            return 0;
        }
        g++;
    }
}
