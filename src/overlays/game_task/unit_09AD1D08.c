/* unit_09AD1D08: 0x09AD1D08-0x09AD1E60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD1D08_game_task.
 */
#include "unk_objects.h"
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

typedef struct {
    s16 id;
    s16 pad;
    void *data;
} Entry;

static inline u8 is_plain(u16 id) {
    if (id == 0xFFFF) {
        return 1;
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

void *func_09AD1D08_game_task(UnkObj_A *self, Entry *e) {
    s16 i;

    for (i = 0; i < 0x10B; i++, e++) {
        if (e->id == -1 || cur_id(e->id) == cur_id(self->unk29A)) {
            return e->data;
        }
    }
    return 0;
}
