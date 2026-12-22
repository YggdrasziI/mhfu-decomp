/* unit_09ADA4D8: 0x09ADA4D8-0x09ADA6B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA4D8_game_task.
 * Walks the 0xFFFF-terminated id list picked from the area table and returns
 * 1 when the list is missing, or when an entry maps to the same id as the
 * halfword at 0x29A and the flag/state checks pass; 0 otherwise.
 * Names and structures are hypotheses.
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

#include "unk_game.h"
#include "unk_records.h"

extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern UnkRec1D0_A D_09BB89B0_game_task[];

static inline u8 is_plain(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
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

u8 func_09ADA4D8_game_task(char *self) {
    u16 **tbl;
    u16 *e;
    u8 ret;
    u16 flags;

    ret = 0;
    tbl = (u16 **)D_09BB89B0_game_task[*(u8 *)(self + 0x1E8)].unk1C4;
    if (tbl == 0) {
        return 1;
    }
    e = tbl[D_089CC438->unk6AF10];
    if (e == 0) {
        return 1;
    }
    for (; *e != 0xFFFF; e++) {
        if (cur_id(*e) == cur_id(*(u16 *)(self + 0x29A))) {
            flags = *(u16 *)(self + 0x292);
            if (flags == 0 || (flags & 0x8000)) {
                if (*(u16 *)(self + 0x29A) != D_089CC438->unk6AF0E) {
                    ret = 1;
                }
            } else {
                ret = 1;
            }
        }
    }
    return ret;
}
