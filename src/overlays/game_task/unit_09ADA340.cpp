/* unit_09ADA340: 0x09ADA340-0x09ADA4B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA340_game_task.
 */
#include "unk_objects.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern s32 func_0886A8AC(Unk08A62C7C *, Unk09AC46B0 *);
extern void func_09AC6A60_game_task(Unk09AC46B0 *);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE5220_game_sub[90];
    return (v != 0xFFFF) ? v : 0x5A;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[90]) {
        return 0x5A;
    }
    return map_id();
}

void func_09ADA340_game_task(Unk09AC46B0 *p) {
    s32 idx;
    u16 k;

    func_0886A8AC(D_08A62C7C, p);
    func_09AC6A60_game_task(p);
    p->vfunc_78();
    p->unk4B5 = 0;
    if ((((s32)p->unk638 & 4) != 0) == 1) {
        idx = D_089CC438->unk6AF10;
        k = D_09CE4808_game_sub[idx];
        k = (k != 0xFFFF) ? k : idx;
        switch (k) {
        case 9:
            p->unk29A = base_id(D_09A4F060);
            if (p->unk4AE == 0) {
                p->unk1F4 = 0x8A76;
                *(s32 *)&p->unk200.x = 0x45B48000;
                *(s32 *)&p->unk200.y = 0x44922000;
                *(s32 *)&p->unk200.z = 0x45E05000;
            } else {
                p->unk1F4 = 0x4861;
                *(s32 *)&p->unk200.x = 0x45D3B000;
                *(s32 *)&p->unk200.y = 0x44922000;
                *(s32 *)&p->unk200.z = 0x4664D400;
            }
            break;
        }
    }
}

}
