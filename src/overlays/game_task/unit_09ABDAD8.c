/* unit_09ABDAD8: 0x09ABDAD8-0x09ABE400, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABDAD8_game_task.
 * NonMatching (91.10 %): register allocation only; the original keeps the
 * id in s1 and spills self, ours keeps self in s8 and spills the id.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
typedef int s32;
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

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Area D_09CDEF40[];

extern s16 *func_09ABE400_game_task(UnkObj_A *self);
extern s16 *func_09ABE5C8_game_task(char *self, u16 id);
extern u8 func_09ABE788_game_task(UnkObj_A *self, u16 id);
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

u8 *func_09ABDAD8_game_task(char *self, u8 *cmd) {
    volatile u16 base __attribute__((aligned(4)));
    u16 ang[8];
    u16 diff[8];
    u8 ids[8];
    Vec to;
    Vec from;
    Vec pos[8];
    u16 prev;
    u16 cur;
    s16 *list;
    s16 id;
    s32 iter;
    s32 i;
    s32 n;
    u8 cnt;
    u8 best;
    u16 min;
    Area *ar;

    id = (u16)(cmd[0] << 8) | cmd[1];
    prev = *(u16 *)(self + 0x53E);
    cur = *(u16 *)(self + 0x29A);
    *(u16 *)(self + 0x506) = 3;
    list = func_09ABE400_game_task((UnkObj_A *)self);
    if (list == 0) {
        *(u16 *)(self + 0x540) = conv_id(id);
        goto end;
    }
    for (iter = 0; iter < 20; iter++) {
        for (i = 0; i < 8; i++) {
            if (list[i] == -1) {
                break;
            }
            if (conv_id(id) == conv_id(list[i])) {
                *(u16 *)(self + 0x540) = conv_id(id);
                goto end;
            }
        }
        ar = &D_09CDEF40[*(u16 *)(self + 0x29A)];
        from.x = ar->x + ar->w / 2.0f;
        from.z = ar->y + ar->h / 2.0f;
        ar = &D_09CDEF40[id];
        to.x = ar->x + ar->w / 2.0f;
        to.z = ar->y + ar->h / 2.0f;
        cnt = 0;
        for (i = 0; i < 8; i++) {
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
            id = conv_id(ids[0]);
        } else {
            base = func_09AC8AF0_game_task((UnkObj_A *)self, &from, &to);
            best = 0xFF;
            for (i = 0; i < n; i++) {
                if (prev == 0xFFFF || prev != conv_id(list[i])) {
                    ang[i] = func_09AC8AF0_game_task((UnkObj_A *)self, &from, &pos[i]);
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
                id = list[best];
            }
        }
        if (func_09ABE788_game_task((UnkObj_A *)self, conv_id(id)) == 1) {
            *(u16 *)(self + 0x540) = conv_id(id);
            goto end;
        }
        prev = cur;
        cur = conv_id(id);
        list = func_09ABE5C8_game_task(self, id);
        if (list == 0) {
            *(u16 *)(self + 0x540) = conv_id(id);
            goto end;
        }
    }
end:
    *(u16 *)(self + 0x504) = *(u16 *)(self + 0x540);
    *(u16 *)(self + 0x508) = *(u16 *)(self + 0x540);
    return cmd + 2;
}
