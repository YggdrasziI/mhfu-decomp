/* unit_09B8BB40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8BB40_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

typedef struct List {
    s16 n;
    s16 idx[1];
} List;

extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Vec D_09C05210_game_task[];
extern List *D_09C05288_game_task[];
extern Vec D_09C05290_game_task[];
extern List *D_09C05310_game_task[];

static inline u8 is_base(u16 id) {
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
    if (is_base(id) == 1) {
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

static inline u8 is_far(Unk09AC46B0 *o) {
    if (o->unk208 <= 9000.0f) {
        return 0;
    }
    return 1;
}

u8 func_09B8BB40_game_task(Unk09AC46B0 *o, Vec *out, s16 idx) {
    s16 cur[2];
    s16 used[2];
    s16 sel;
    List **tbl;
    List *list;
    Vec *pos;
    s32 k;
    s16 i;
    s16 n;

    switch (conv_id(D_089CC438->unk6AF0E)) {
    case 0x5E:
        sel = 1;
        tbl = D_09C05288_game_task;
        pos = D_09C05210_game_task;
        break;
    case 0x64:
        sel = 0;
        k = is_far(o);
        tbl = D_09C05310_game_task;
        list = tbl[(s16)k];
        pos = D_09C05290_game_task;
        break;
    default:
        return 0;
    }
    if (sel == 1) {
        list = tbl[idx];
    }
    cur[idx] = (o->unk322 >> idx) % (list->n - idx);
    if (sel == 0) {
        for (i = 0; i < idx; i++) {
            used[i] = 0;
        }
        while (1) {
            n = 0;
            for (i = 0; i < idx; i++) {
                if (used[i] == 0 && cur[i] <= cur[idx]) {
                    used[i] = 1;
                    n++;
                }
            }
            if (n <= 0) {
                break;
            }
            cur[idx] += n;
        }
    }
    out->x = pos[list->idx[cur[idx]]].x;
    out->y = pos[list->idx[cur[idx]]].y;
    out->z = pos[list->idx[cur[idx]]].z;
    out->w = pos[list->idx[cur[idx]]].w;
    return 1;
}
