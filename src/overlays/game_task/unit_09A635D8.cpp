/* unit_09A635D8: 0x09A635D8-0x09A636A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A635D8_game_task.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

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

extern "C" void func_09A635D8_game_task(Unk09A44C5C *a0) {
    if (D_089CC438->unk6AF0E == 0x39 || cur_id(D_089CC438) == 0x100) {
        a0->unk6C = 1;
    }
}
