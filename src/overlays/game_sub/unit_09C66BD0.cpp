/* unit_09C66BD0: 0x09C66BD0-0x09C67044, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C66BD0_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
/* func_09C66BD0_game_sub: classifies the id at 0x29A of the record at 0xC. */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return func_remap(id);
}

s32 Unk089BDC88::func_09C66BD0_game_sub() {
    u16 id = this->unkC->unk29A;
    switch (id == 0xFFFF ? id : func_id(id)) {
    case 0x8E:
    case 0x91:
    case 0xD4:
    case 0xD5:
    case 0xD6:
    case 0xD7:
    case 0xD9:
    case 0xDA:
    case 0xDB:
    case 0xDE:
    case 0xDF:
    case 0xE0:
        return 1;
    case 0x5D:
    case 0x5E:
    case 0x76:
    case 0x9A:
    case 0x9B:
    case 0xE8:
    case 0xEB:
    case 0xEC:
    case 0xED:
        return 3;
    case 0x5F:
    case 0x61:
        return 0;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x27:
    case 0x28:
    case 0x2A:
    case 0x6F:
    case 0x75:
    case 0x77:
    case 0x9C:
    case 0x9D:
    case 0x9E:
    case 0xFF:
    case 0xC9:
    case 0xCA:
    case 0xCB:
    case 0xCE:
    case 0xCF:
    case 0xD0:
    case 0xD1:
    case 0xD2:
    case 0xD3:
    case 0xE2:
    case 0xE4:
    case 0xE6:
    case 0xE7:
    case 0xE9:
    case 0xEA:
    case 0xF8:
    case 0xF9:
    case 0xFA:
    case 0xFB:
    case 0xFC:
    case 0xFD:
    case 0xFE:
    case 0x100:
        return 2;
    case 0xA2:
    case 0xA7:
    case 0xA8:
    case 0xA9:
    case 0x8:
    case 0x4C:
    case 0x4D:
    case 0xEE:
    case 0xEF:
    case 0xF0:
    case 0xF2:
    case 0xF3:
    case 0xF4:
    case 0xF5:
    case 0xF6:
        return 4;
    }
    return 0;
}

}
