/* unit_09ABE400: 0x09ABE400-0x09ABE5C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABE400_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s16 id;
    void *val;
} Ent;

typedef struct {
    s32 key;
    Ent *list;
} Key;

#include "unk_objects.h"
#include "unk_game.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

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

s16 *func_09ABE400_game_task(Unk09AC46B0 *self) {
    Key **tbl;
    Key *k;
    Ent *e;
    s32 i;
    u16 a;
    u16 b;

    tbl = (Key **)D_09BB89B0_game_task[self->unk1E8].unk15C;
    if (tbl == 0) {
        return 0;
    }
    k = tbl[D_089CC438->unk6AF10];
    while (1) {
        if (k->key == -1 || k->key == self->unk5F3) {
        e = k->list;
        i = 0;
        do {
            if (e->id == -1) {
                goto found;
            }
            a = cur_id(e->id);
            b = cur_id(self->unk29A);
            if (a == b) {
            found:
                return e->val;
            }
            i++;
            e++;
        } while (i < 0x10B);
        return 0;
        }
        k++;
    }
}
