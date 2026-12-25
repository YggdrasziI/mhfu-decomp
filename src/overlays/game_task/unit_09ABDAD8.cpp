/* unit_09ABDAD8: 0x09ABDAD8-0x09ABE400, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABDAD8_game_task.
 *
 * NonMatching: registers only.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Area {
    f32 x;
    f32 y;
    char pad8[8];
    f32 w;
    f32 h;
    char pad18[8];
} Area;

extern "C" Unk09A4F060 *D_09A4F060;
extern "C" u16 D_09CE4808[];
extern "C" u16 D_09CE5008[];
extern "C" u16 D_09CE5220[];
extern "C" Area D_09CDEF40[];

extern "C" s16 *func_09ABE400_game_task(Unk09AC46B0 *self);
extern "C" s16 *func_09ABE5C8_game_task(Unk09AC46B0 *self, s32 id);
extern "C" u8 func_09ABE788_game_task(Unk09AC46B0 *self, u16 id);
extern "C" u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(s32 id, u16 d, u16 e) {
    u16 v;
    if (e == 0xFFFF) { return id; }
    v = D_09CE5220[d];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(Unk09A4F060 *g, u32 id, u16 d, u16 e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) { return id; }
    return map_id(id, d, e);
}

static inline u16 conv_id(s32 id) {
    Unk09A4F060 *g = D_09A4F060;
    u16 e = id;
    if (e == 0xFFFF) { return id; }
    return base_id(g, id, id, e);
}
/* the same for an entry of the list */
static inline u16 map_l(u16 id) {
    s32 v;
    if (id == 0xFFFF) { return id; }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : (u16)id;
}
static inline u16 base_l(Unk09A4F060 *g, u32 id) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[(u16)id]) { return id; }
    return map_l((u16)id);
}
static inline u16 conv_l(u16 id) {
    Unk09A4F060 *g = D_09A4F060;
    if (id == 0xFFFF) { return id; }
    return base_l(g, (u16)id);
}

/* the same for a byte */
static inline u16 map_b(u8 id, u16 e) {
    u16 v;
    if (e == 0xFFFF) { return id; }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}
static inline u16 base_b(Unk09A4F060 *g, u8 id, u16 e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[id]) { return id; }
    return map_b(id, e);
}
static inline u16 conv_b(u16 id) {
    Unk09A4F060 *g = D_09A4F060;
    if (id == 0xFFFF) { return id; }
    return base_b(g, id, id);
}

extern "C" u8 *func_09ABDAD8_game_task(Unk09AC46B0 *self, u8 *cmd) {
    volatile u16 base __attribute__((aligned(4)));
    u16 ang[8];
    u16 diff[8];
    u8 ids[8];
    Vec to;
    Vec from;
    Vec pos[8];
    s32 id;
    u16 prev;
    s32 e1;
    u16 r3;
    s32 i;
    s16 *list;
    s32 iter;
    u16 cur;
    s32 n;
    u8 cnt;
    u8 best;
    u16 min;
    Area *ar;

    id = (u16)(cmd[0] << 8);
    id = (u16)(id | cmd[1]);
    prev = self->unk53E;
    cur = self->unk29A;
    self->unk506 = 3;
    list = func_09ABE400_game_task(self);
    if (list == 0) {
        self->unk540 = conv_id(id);
        goto end;
    }
    for (iter = 0; iter < 20; iter++) {
        for (i = 0; i < 8; i++) {
            if (list[i] == -1) {
                break;
            }
            r3 = conv_id(id);
            e1 = list[i];
            e1 = conv_l(e1);
            if (r3 == e1) {
                self->unk540 = conv_id(id);
                goto end;
            }
        }
        ar = &D_09CDEF40[self->unk29A];
        from.x = ar->x + ar->w / 2.0f;
        from.z = ar->y + ar->h / 2.0f;
        ar = &D_09CDEF40[(u16)id];
        to.x = ar->x + ar->w / 2.0f;
        to.z = ar->y + ar->h / 2.0f;
        i = 0;
        cnt = 0;
        for (; i < 8; i++) {
            if (list[i] == -1) {
                break;
            }
            ids[i] = list[i];
            ar = &D_09CDEF40[(u16)list[i]];
            pos[i].x = ar->x + ar->w / 2.0f;
            pos[i].z = ar->y + ar->h / 2.0f;
            cnt++;
        }
        n = cnt;
        if (n == 1) {
            id = conv_b(ids[0]);
        } else {
            best = 0xFF;
            base = func_09AC8AF0_game_task(self, &from, &to);
            for (i = 0; i < n; i++) {
                if (prev == 0xFFFF || prev != conv_id((u16)list[i])) {
                    ang[i] = func_09AC8AF0_game_task(self, &from, &pos[i]);
                    diff[i] = ang[i] - base;
                    if (diff[i] > 0x8000) {
                        diff[i] = 0x10000 - diff[i];
                    }
                    if (best == 0xFF) {
                        min = diff[i];
                        best = i;
                    } else if (diff[i] < min) {
                        min = diff[i];
                        best = i;
                    }
                }
            }
            if (list[best] != -1) {
                id = (u16)list[best];
            }
        }
        if (func_09ABE788_game_task(self, conv_id(id)) == 1) {
            self->unk540 = conv_id(id);
            goto end;
        }
        prev = cur;
        cur = conv_id(id);
        list = func_09ABE5C8_game_task(self, id);
        if (list == 0) {
            self->unk540 = conv_id(id);
            goto end;
        }
    }
end:
    self->unk508 = self->unk504 = self->unk540;
    return cmd + 2;
}
