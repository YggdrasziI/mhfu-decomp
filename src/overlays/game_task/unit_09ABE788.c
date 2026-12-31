/* unit_09ABE788: 0x09ABE788-0x09ABE938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABE788_game_task.
 * Returns 1 when the id equals the halfword at 0x29A, or when its mapped id
 * equals the mapped id of an entry of the 0xFFFF-terminated id list picked
 * from the area table; 0 otherwise. Names and structures are hypotheses.
 */
#include "unk_game.h"
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
#include "unk_objects.h"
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

u8 func_09ABE788_game_task(Unk09AC46B0 *self, u16 id) {
    u16 **tbl;
    u16 *e;

    tbl = (u16 **)D_09BB89B0_game_task[self->unk1E8].unk1C4;
    if (self->unk29A == id) {
        return 1;
    }
    if (tbl == 0) {
        return 0;
    }
    e = tbl[D_089CC438->unk6AF10];
    if (e == 0) {
        return 0;
    }
    for (; *e != 0xFFFF; e++) {
        if (cur_id(*e) == cur_id(id)) {
            return 1;
        }
    }
    return 0;
}
