/* unit_09D1A200: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em15.
 */
#include "unk_objects.h"
#include "unk_stage.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Vec {
    s32 x, y, z, w;
};

#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define B(o, off) (*(u8 *)((char *)(o) + (off)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE50C4;
extern u16 D_09CE52DC;

extern void func_09D1D798_em15(Unk09AC46B0 *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE52DC;
    return (v != 0xFFFF) ? v : 0x5E;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE50C4) {
        return 0x5E;
    }
    return map_id();
}

static inline u16 cur_quest(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808[idx];
    return (k != 0xFFFF) ? k : idx;
}

void func_09D1A200_em15(Unk09AC46B0 *p) {
    func_09D1D798_em15(p);
    if (p->unk1E8 == 0xF || p->unk1E8 == 0x2D) {
        switch (D_089CC438->unk6AF12) {
        case 0x27DB:
            if ((u8)func_0884FB38(D_089CC438, 0x149) == 0) {
                p->unk29A = base_id(D_09A4F060);
                *(s32 *)&p->unk200 = 0x463EF000;
                *(s32 *)&p->unk204 = 0;
                *(s32 *)&p->unk208 = 0x461E1C00;
                *(s32 *)&p->unk5D0 = 0x46112800;
                *(s32 *)&p->unk5D4 = 0;
                *(s32 *)&p->unk5D8 = 0x461FF800;
                p->unk1F0 = 0;
                p->unk1F4 = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
                p->unk1F8 = 0;
            }
            break;
        }
        p->unk280 = 0;
        if (cur_quest() == 0x16) {
            p->vfunc_88(0, 0x29, 0);
        } else {
            p->vfunc_88(0, 1, 0);
        }
    }
}

}
