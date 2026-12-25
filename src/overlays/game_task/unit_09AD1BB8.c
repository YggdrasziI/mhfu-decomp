/* unit_09AD1BB8: 0x09AD1BB8-0x09AD1D08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD1BB8_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s16 id;
    s16 pad;
    s32 val;
} Ent;

extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

static inline u8 is_plain(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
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

Ent *func_09AD1BB8_game_task(UnkObj_A *self, Ent *e, s16 id) {
    s16 i;
    u16 a;
    u16 b;

    i = 0;
    do {
        if (e->id == -1) {
            goto found;
        }
        a = cur_id(e->id);
        b = cur_id((u16)id);
        if (a == b) {
        found:
            return e;
        }
        i++;
        e++;
    } while (i < 0x10B);
    return 0;
}
