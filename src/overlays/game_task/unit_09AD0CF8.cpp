/* unit_09AD0CF8: module game_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0CF8_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

/* func_09AD0CF8_game_task (game_task.ovl, ULES01213)
 *
 * Chooses the action (func_09AD0F70_game_task) of the highest pending request at 0x546 -
 * 0x54A, unless the id at 0x29A is in a list of the module.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s16 *list;
    char pad4[0x1CC];
} Rec;

typedef struct {
    s8 v;
    char pad1[0x1CF];
} Idx;

typedef struct {
    u8 v[8];
} Row;

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Rec D_09BB8B58_game_task[];
extern Idx D_09BB8B02_game_task[];
extern Row D_09BCCA88_game_task[];

extern s32 func_09AC9640_game_task(UnkObj_A *self, u8 flag);
extern void func_09AD0F70_game_task(Unk09AC46B0 *self, u8 a1, u8 a2);
void func_09AD0CF8_game_task(Unk09AC46B0 *self);
}

/* An enumeration, not an integer: its conversion to s32 in base_id decides the register
 * of the flag. The third value only makes it 32 bits wide (names and values unknown). */
typedef enum { FLAG_0, FLAG_1, FLAG_FORCE_32 = 0x7FFFFFFF } Flag;

static inline Flag cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return FLAG_0;
    }
    return FLAG_1;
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

void func_09AD0CF8_game_task(Unk09AC46B0 *self) {
    s16 *list;
    Row *r;

    list = D_09BB8B58_game_task[self->unk1E8].list;
    if (self->unk53D >= 0x80) {
        return;
    }
    if (func_09AC9640_game_task(self, 0x80) != 0) {
        return;
    }
    if (list != 0 && self->unk4B9 == 1) {
        for (; *list != -1; list++) {
            if (self->unk29A == conv_id(*list)) {
                return;
            }
        }
    }
    r = &D_09BCCA88_game_task[D_09BB8B02_game_task[self->unk1E8].v];
    if (self->unk546 != 0) {
        self->unk53D = 0x80;
        func_09AD0F70_game_task(self, r->v[0], 0x80);
    } else if (self->unk53D < 0x70) {
        if (self->unk547 != 0) {
            self->unk547 = 0;
            self->unk53D = 0x70;
            func_09AD0F70_game_task(self, r->v[4], 0x70);
        } else if (self->unk53D < 0x60) {
            if (self->unk548 != 0) {
                self->unk53D = 0x60;
                func_09AD0F70_game_task(self, r->v[1], 0x60);
            } else if (self->unk53D < 0x50) {
                if (self->unk549 != 0) {
                    self->unk53D = 0x50;
                    func_09AD0F70_game_task(self, r->v[2], 0x50);
                } else if (self->unk53D < 0x40) {
                    if (self->unk54A != 0 && self->unk4B9 == 0) {
                        self->unk53D = 0x40;
                        func_09AD0F70_game_task(self, r->v[3], 0x40);
                    }
                }
            }
        }
    }
}
