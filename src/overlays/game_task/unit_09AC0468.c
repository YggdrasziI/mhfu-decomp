/* unit_09AC0468: 0x09AC0468-0x09AC06C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC0468_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

static inline u8 is_plain(u16 id) {
    return (id == 0xFFFF) ? 1 : (D_09CE5008[id] == 0);
}

static inline u16 map_id(u16 id) {
    s32 v;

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

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

u8 *func_09AC0468_game_task(Unk09AC46B0 *self, u8 *p) {
    u16 id;
    u8 go;

    switch (*p++) {
    case 0:
        id = (u16)(p[0] << 8) | p[1];
        p += 2;
        if (id == 0xFFFF) {
            go = 1;
        } else {
            if (conv_id(self->unk53E) == conv_id(id)) {
                break;
            }
            go = 1;
        }
        while (go) {
            if (p[0] == 0x3D && p[1] == 1) {
                break;
            }
            if (p[0] == 0x3D && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x3D, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x3D && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x3D);
        break;
    case 2:
        break;
    }
    return p;
}
