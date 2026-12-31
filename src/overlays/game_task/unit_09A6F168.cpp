/* unit_09A6F168: 0x09A6F168-0x09A6F278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F168_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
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

static inline u16 cur_id(Unk089CC438 *g) {
    u16 id = g->unk6AF0E;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" u8 func_09A6F168_game_task(UnkObj_A *a0, u8 a1) {
    if (a1 == 1 && D_089CC438->unk38E > 0) {
        return 0;
    }
    if (cur_id(D_089CC438) == 0x5E) {
        if (a0->unk200.y > 100.0f) {
            return 0;
        }
        goto ok;
    }
ok:
    return 1;
}
