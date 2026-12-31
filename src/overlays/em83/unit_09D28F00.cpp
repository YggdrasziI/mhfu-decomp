/* unit_09D28F00: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28F00_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_08865BAC(UnkObj_A *p);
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

int Unk089BB4A4::vfunc_DC(unsigned char flag) {
    if (flag != 0) {
        return 0;
    }
    if (conv_id(this->unk29A) != 0x4C) {
        return 0;
    }
    if ((u8)func_08865BAC(this) == 1) {
        return this->unk290 == 4;
    }
    return 0;
}
