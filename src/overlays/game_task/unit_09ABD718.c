/* unit_09ABD718: 0x09ABD718-0x09ABD978, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD718_game_task.
 */
#include "unk_objects.h"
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
extern u16 *func_09ABD978_game_task(Unk09AC46B0 *self, u8 i);
extern u16 *func_09ABD9A8_game_task(Unk09AC46B0 *self, char *e);
extern s32 func_09ABDAB8_game_task(Unk09AC46B0 *self, u8 i);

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

s32 func_09ABD718_game_task(Unk09AC46B0 *self, s32 a1) {
    u8 done;
    u16 *t;
    u16 v;

    done = 0;
    if (self->unk53A == -1) {
        return a1;
    }
    self->unk638 |= 0x200;
    self->unk53E = 0xFFFF;
    do {
        t = func_09ABD978_game_task(self, self->unk538);
        v = t[self->unk53B];
        if (v >= 50000) {
            t = func_09ABD9A8_game_task(self,
                (*(char ***)(*(char **)&self->unk4C8 + 0x1C))[(u16)(v - 50000)]);
            self->unk540 = base_id(D_09A4F060, *t);
        } else {
            self->unk540 = base_id(D_09A4F060, v);
        }
        if (self->unk540 != self->unk29A) {
            break;
        }
        self->unk53B++;
        if (self->unk53A <= self->unk53B) {
            if (self->unk53C == 0) {
                self->unk53B = -1;
                self->unk53A = -1;
                done = 1;
            } else {
                self->unk53B = 0;
            }
        }
        if (done == 1) {
            return a1;
        }
    } while (1);
    *(s32 *)&self->unk4F0 = a1;
    return func_09ABDAB8_game_task(self, self->unk539);
}
