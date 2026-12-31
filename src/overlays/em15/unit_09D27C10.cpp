/* unit_09D27C10: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27C10_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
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

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" s32 func_09D27C10_em15(Unk089BBC84 *self, u16 id) {
    switch (conv_id(id)) {
    case 0x52:
    case 0x9A:
    case 0x9B:
    case 0x9F:
    case 0xCE:
    case 0xD0:
    case 0xD1:
    case 0xE8:
    case 0xEB:
    case 0xEC:
        return 1;
    }
    return 0;
}
