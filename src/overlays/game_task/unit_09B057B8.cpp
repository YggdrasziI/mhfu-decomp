/* unit_09B057B8: 0x09B057B8-0x09B05A60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B057B8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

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

static inline u16 cur_id(Unk09AC46B0 *p) {
    u16 id = p->unk29A;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

s32 Unk089BC560::vfunc_DC(unsigned char mode) {
    Unk089BC560_790 *q = &this->unk790;

    switch (mode) {
    default:
        return 0;
    case 0:
        switch (cur_id(this)) {
        case 0x22: case 0x24: case 0x25: case 0x27: case 0x5D: case 0x5E:
        case 0x5F: case 0x60: case 0x61: case 0x63: case 0x64: case 0x6F:
        case 0x71: case 0x75: case 0x76: case 0x77: case 0x78: case 0x7A:
        case 0x98: case 0x99: case 0x9A: case 0x9B: case 0x9E: case 0xD2:
        case 0xD3: case 0xE1: case 0xE6: case 0xF8: case 0xF9: case 0xFA:
        case 0xFB: case 0xFC: case 0xFD: case 0xFE:
            return 1;
        case 0x21:
            return 2;
        case 0x70:
            return (this->unk492 == 0) ? 1 : 3;
        }
        break;
    case 1:
        return q->unk51;
    case 2:
        return (unsigned)(this->unk324[0] - 0x427) < 2;
    }
    return 0;
}
