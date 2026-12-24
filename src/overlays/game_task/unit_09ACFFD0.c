/* unit_09ACFFD0: 0x09ACFFD0-0x09AD0548, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACFFD0_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
typedef int s32;
typedef short s16;
typedef signed char s8;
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

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Area D_09CDEF40[];

extern s16 *func_09ABE400_game_task(UnkObj_A *self);
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id);
}

void func_09ACFFD0_game_task(char *self) {
    volatile u16 base __attribute__((aligned(4)));
    u16 ang[8];
    u16 diff[8];
    s16 ids[8];
    Vec to;
    Vec from;
    Vec pos[8];
    s16 *list;
    s8 i;
    s8 cnt;
    s8 n;
    s32 found;
    s8 best;
    u16 min;
    Area *ar;

    if (*(u16 *)(self + 0x540) == 0xFFFF) {
        *(u16 *)(self + 0x540) = *(u16 *)(self + 0x2E0);
    }
    list = func_09ABE400_game_task((UnkObj_A *)self);
    found = 0;
    if (list != 0) {
        for (i = 0; i < 8; i++) {
            if (list[i] == -1) {
                break;
            }
            if (*(u16 *)(self + 0x2E0) == conv_id(list[i])) {
                found = 1;
                break;
            }
        }
    } else {
        found = 1;
    }
    if (found) {
        return;
    }
    ar = &D_09CDEF40[*(u16 *)(self + 0x29A)];
    from.x = ar->x + ar->w / 2.0f;
    from.z = ar->y + ar->h / 2.0f;
    ar = &D_09CDEF40[*(u16 *)(self + 0x2E0)];
    to.x = ar->x + ar->w / 2.0f;
    to.z = ar->y + ar->h / 2.0f;
    list = func_09ABE400_game_task((UnkObj_A *)self);
    i = 0;
    cnt = 0;
    for (; i < 8; i++) {
        if (list[i] == -1) {
            break;
        }
        ar = &D_09CDEF40[(u16)list[i]];
        ids[i] = list[i];
        pos[i].x = ar->x + ar->w / 2.0f;
        pos[i].z = ar->y + ar->h / 2.0f;
        cnt++;
    }
    n = cnt;
    if (n == 1) {
        *(u16 *)(self + 0x2E0) = conv_id(ids[0]);
    } else {
        best = -1;
        base = func_09AC8AF0_game_task((UnkObj_A *)self, &from, &to);
        for (i = 0; i < n; i++) {
            if (*(u16 *)(self + 0x53E) == 0xFFFF || *(u16 *)(self + 0x53E) != conv_id(list[i])) {
                ang[i] = func_09AC8AF0_game_task((UnkObj_A *)self, &from, &pos[i]);
                diff[i] = ang[i] - base;
                if (diff[i] > 0x8000) {
                    diff[i] = 0x10000 - diff[i];
                }
                if (best == -1) {
                    min = diff[i];
                    best = i;
                } else if (diff[i] < min) {
                    min = diff[i];
                    best = i;
                }
            }
        }
        if (list[best] != -1) {
            *(u16 *)(self + 0x2E0) = conv_id(list[best]);
        }
    }
}
