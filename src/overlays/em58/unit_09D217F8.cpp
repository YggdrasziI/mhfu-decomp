/* unit_09D217F8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D217F8_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D217F8_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
}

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

static inline u16 get_id(Unk09AC46B0 *p) {
    u16 id = p->unk29A;
    return id == 0xFFFF ? id : func_id(id);
}

int Unk089BEF04::vfunc_DC(unsigned char kind) {
    Unk089BEF04_790 *sub = &this->unk790;

    if (kind != 1) {
        return sub->unk0;
    }
    switch (get_id(this)) {
    case 0x53:
    case 0x7D:
        return 1;
    }
    return 0;
}
