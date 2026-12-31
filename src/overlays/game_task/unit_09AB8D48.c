/* unit_09AB8D48: 0x09AB8D48-0x09AB906C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB8D48_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#pragma opt_rebuildconditionals off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 has_id(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 func_id(char *g, u16 id) {
    s32 f = has_id((Unk09A4F060 *)g);
    if (f == D_09CE5008_game_sub[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return func_id((char *)g, id);
}

u8 *func_09AB8D48_game_task(Unk09AC46B0 *p, u8 *a) {
    s32 i;
    Unk09AC46B0 *e;
    Unk088CE05C *c;

    p->unk506 = a[0];
    switch (p->unk506) {
    case 0:
        p->unk506 = 0;
        p->unk508 = a[1];
        p->unk504 = a[2];
        a += 3;
        break;
    case 1:
        p->unk506 = 1;
        p->unk508 = a[1];
        p->unk504 = a[2];
        a += 3;
        break;
    case 2:
    case 4:
    case 5:
    case 6:
        p->unk508 = a[1];
        p->unk504 = a[2];
        a += 3;
        break;
    case 3:
        p->unk508 = a[1];
        p->unk504 = a[2];
        p->unk504 <<= 8;
        p->unk504 |= a[3];
        a += 4;
        p->unk504 = base_id(D_09A4F060, p->unk504);
        p->unk508 = p->unk504;
        p->unk2E0 = p->unk504;
        p->unk540 = 0xFFFF;
        break;
    case 0xA:
        p->unk506 = 3;
        p->unk508 = a[1];
        p->unk504 = a[2];
        a += 3;
        if (p->unk511 == 0xFF) {
            p->unk504 = p->unk29A;
        } else {
            c = func_088DCEBC(D_09A4F0C4, p->unk511);
            if (c != 0) {
                p->unk504 = c->unk29A;
            } else {
                p->unk504 = p->unk29A;
            }
        }
        p->unk508 = p->unk504;
        p->unk2E0 = p->unk504;
        p->unk540 = 0xFFFF;
        break;
    case 0xD:
        p->unk506 = 0xD;
        p->unk508 = a[1];
        p->unk504 = a[2];
        p->unk504 = 0;
        a += 3;
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0_game_task, i);
            if (e != 0 && (s32)((e->unk4 & 1) != 0) != 0
                && (s32)(p->unk29A == e->unk29A) != 0
                && p != e
                && (s32)((e->unk638 & 2) != 0) == 1) {
                break;
            }
        }
        if (i < 20) {
            p->unk504 = i;
        } else {
            p->unk504 = 0xFF;
        }
        break;
    default:
        p->unk508 = a[1];
        p->unk504 = a[2];
        a += 3;
        break;
    }
    return a;
}
