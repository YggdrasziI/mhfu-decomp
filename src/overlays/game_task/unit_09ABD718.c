/* unit_09ABD718: 0x09ABD718-0x09ABD978, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD718_game_task.
 */
#include "unk_stage.h"
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern u16 *func_09ABD978_game_task(char *self, u8 i);
extern u16 *func_09ABD9A8_game_task(char *self, char *e);
extern s32 func_09ABDAB8_game_task(char *self, u8 i);

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 has_id(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 func_id(char *g, u16 id) {
    s32 f = has_id(g);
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

s32 func_09ABD718_game_task(char *self, s32 a1) {
    u8 done;
    u16 *t;
    u16 v;

    done = 0;
    if (*(s8 *)(self + 0x53A) == -1) {
        return a1;
    }
    *(s32 *)(self + 0x638) |= 0x200;
    *(u16 *)(self + 0x53E) = 0xFFFF;
    do {
        t = func_09ABD978_game_task(self, *(u8 *)(self + 0x538));
        v = t[*(s8 *)(self + 0x53B)];
        if (v >= 50000) {
            t = func_09ABD9A8_game_task(self,
                (*(char ***)(*(char **)(self + 0x4C8) + 0x1C))[(u16)(v - 50000)]);
            *(u16 *)(self + 0x540) = base_id(D_09A4F060, *t);
        } else {
            *(u16 *)(self + 0x540) = base_id(D_09A4F060, v);
        }
        if (*(u16 *)(self + 0x540) != *(u16 *)(self + 0x29A)) {
            break;
        }
        (*(s8 *)(self + 0x53B))++;
        if (*(s8 *)(self + 0x53A) <= *(s8 *)(self + 0x53B)) {
            if (*(u8 *)(self + 0x53C) == 0) {
                *(s8 *)(self + 0x53B) = -1;
                *(s8 *)(self + 0x53A) = -1;
                done = 1;
            } else {
                *(s8 *)(self + 0x53B) = 0;
            }
        }
        if (done == 1) {
            return a1;
        }
    } while (1);
    *(s32 *)(self + 0x4F0) = a1;
    return func_09ABDAB8_game_task(self, *(u8 *)(self + 0x539));
}
