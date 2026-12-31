/* unit_09AF3DC0: 0x09AF3DC0-0x09AF4048, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF3DC0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF3DC0_game_task: calls func_09AF3CB0_game_task, then the virtual
 * method at vtable +0x88 with (0, 1, 0) when the s16 at +0x4AE is 12 or
 * when the remapped id of the u16 at +0x29A (tables D_09CE5008_game_sub and
 * D_09CE5220_game_sub) is 0x94, 0xC4 or 0xDD (storing 10 at +0x35E and +0x2BA first
 * if +0x4AE is non-zero), else with (1, 8, 0). VObj is a placeholder class.
 */
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
void func_09AF3CB0_game_task(Unk09AC46B0 *o);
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

static inline u16 cur_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

void Unk089BC368::vfunc_74() {
    s16 st;
    u16 id;

    func_09AF3CB0_game_task(this);
    st = this->unk4AE;
    if (st == 12) {
        this->vfunc_88(0, 1, 0);
        return;
    }
    id = this->unk29A;
    if (cur_id(id) == 0x94 || cur_id(id) == 0xC4 || cur_id(id) == 0xDD) {
        if (st != 0) {
            this->unk35E = 10;
            this->unk2BA = 10;
        }
        this->vfunc_88(0, 1, 0);
    } else {
        this->vfunc_88(1, 8, 0);
    }
}
