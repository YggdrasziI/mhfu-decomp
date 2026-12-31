/* unit_09ABD380: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD380_game_task.
 */
#include "unk_objects.h"
#include "unk_stage.h"

/* func_09ABD380_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object: case 0 reads a 16-bit
 * id and skips the block unless the object's id (0x29A) matches it; returns
 * the stream position after it. Names are hypotheses read from the code.
 */

#pragma opt_rebuildconditionals off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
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

u8 *func_09ABD380_game_task(Unk09AC46B0 *self, u8 *p) {
    u16 id;

    switch (*p++) {
    case 0:
        id = (u16)(p[0] << 8) | p[1];
        p += 2;
        if (self->unk29A != conv_id(id)) {
            for (;;) {
                if (p[0] == 0xE && p[1] == 1) {
                    break;
                }
                if (p[0] == 0xE && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0xE, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0xE && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0xE);
        break;
    case 2:
        break;
    }
    return p;
}
