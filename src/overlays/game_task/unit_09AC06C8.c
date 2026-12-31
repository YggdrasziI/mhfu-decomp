/* unit_09AC06C8: 0x09AC06C8-0x09AC0930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC06C8_game_task.
 */
#include "unk_objects.h"
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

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

static inline u16 read16(u8 *p) {
    return (u16)(p[0] << 8) | p[1];
}

u8 *func_09AC06C8_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 more;
    s32 i;
    s32 n;
    u16 id;
    u8 *r;
    u16 a;
    u16 b;

    switch (*p++) {
    case 0:
        n = p[0];
        p += 3;
        for (i = 0; i < n; i++) {
            id = read16(p);
            p += 2;
            a = cur_id(self->unk53E);
            b = cur_id(id);
            if (a == b && self->unk53E != 0xFFFF) {
                break;
            }
            r = func_09AB7628_game_task(self, p, 0x3E, 3);
            if ((unsigned int)(r[1] - 2) < 2) {
                p = r + 2;
                break;
            }
            p = r + 2;
        }
        break;
    case 1:
        p += 2;
    case 2:
        more = 1;
        do {
            r = func_09AB7628_game_task(self, p, 0x3E, 3);
            if (r[0] == 0x3E && r[1] == 3) {
                more = 0;
            }
            p = func_09AB7758_game_task(self, r);
        } while (more);
        break;
    case 3:
        break;
    }
    return p;
}
