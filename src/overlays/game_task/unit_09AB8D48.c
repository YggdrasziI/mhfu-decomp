/* unit_09AB8D48: 0x09AB8D48-0x09AB906C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB8D48_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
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
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 has_id(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 func_id(char *g, u16 id) {
    s32 f = has_id((Unk09A4F060 *)g);
    if (f == D_09CE5008[id]) {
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

u8 *func_09AB8D48_game_task(char *p, u8 *a) {
    s32 i;
    char *e;

    *(u16 *)(p + 0x506) = a[0];
    switch (*(u16 *)(p + 0x506)) {
    case 0:
        *(u16 *)(p + 0x506) = 0;
        *(u16 *)(p + 0x508) = a[1];
        *(u16 *)(p + 0x504) = a[2];
        a += 3;
        break;
    case 1:
        *(u16 *)(p + 0x506) = 1;
        *(u16 *)(p + 0x508) = a[1];
        *(u16 *)(p + 0x504) = a[2];
        a += 3;
        break;
    case 2:
    case 4:
    case 5:
    case 6:
        *(u16 *)(p + 0x508) = a[1];
        *(u16 *)(p + 0x504) = a[2];
        a += 3;
        break;
    case 3:
        *(u16 *)(p + 0x508) = a[1];
        *(u16 *)(p + 0x504) = a[2];
        *(u16 *)(p + 0x504) <<= 8;
        *(u16 *)(p + 0x504) |= a[3];
        a += 4;
        *(u16 *)(p + 0x504) = base_id(D_09A4F060, *(u16 *)(p + 0x504));
        *(u16 *)(p + 0x508) = *(u16 *)(p + 0x504);
        *(u16 *)(p + 0x2E0) = *(u16 *)(p + 0x504);
        *(u16 *)(p + 0x540) = 0xFFFF;
        break;
    case 0xA:
        *(u16 *)(p + 0x506) = 3;
        *(u16 *)(p + 0x508) = a[1];
        *(u16 *)(p + 0x504) = a[2];
        a += 3;
        if (*(u8 *)(p + 0x511) == 0xFF) {
            *(u16 *)(p + 0x504) = *(u16 *)(p + 0x29A);
        } else {
            e = (char *)func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x511));
            if (e != 0) {
                *(u16 *)(p + 0x504) = *(u16 *)(e + 0x29A);
            } else {
                *(u16 *)(p + 0x504) = *(u16 *)(p + 0x29A);
            }
        }
        *(u16 *)(p + 0x508) = *(u16 *)(p + 0x504);
        *(u16 *)(p + 0x2E0) = *(u16 *)(p + 0x504);
        *(u16 *)(p + 0x540) = 0xFFFF;
        break;
    case 0xD:
        *(u16 *)(p + 0x506) = 0xD;
        *(u16 *)(p + 0x508) = a[1];
        *(u16 *)(p + 0x504) = a[2];
        *(u16 *)(p + 0x504) = 0;
        a += 3;
        for (i = 0; i < 20; i++) {
            e = (char *)get_entry(D_09C121B0_game_task, i);
            if (e != 0 && (s32)((*(s32 *)(e + 4) & 1) != 0) != 0
                && (s32)(*(u16 *)(p + 0x29A) == *(u16 *)(e + 0x29A)) != 0
                && p != e
                && (s32)((*(s32 *)(e + 0x638) & 2) != 0) == 1) {
                break;
            }
        }
        if (i < 20) {
            *(u16 *)(p + 0x504) = i;
        } else {
            *(u16 *)(p + 0x504) = 0xFF;
        }
        break;
    default:
        *(u16 *)(p + 0x508) = a[1];
        *(u16 *)(p + 0x504) = a[2];
        a += 3;
        break;
    }
    return a;
}
