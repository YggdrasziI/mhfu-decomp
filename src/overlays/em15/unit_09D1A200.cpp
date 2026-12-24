/* unit_09D1A200: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em15.
 */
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

struct Obj {
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3C();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4C();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5C();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6C();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7C();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88(s32, s32, s32);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F0 - 0x1E9];
    s32 rot[3]; /* 0x1F0 */
    char pad1FC[0x200 - 0x1FC];
    Vec pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A; /* 0x29A */
    char pad29C[0x5D0 - 0x29C];
    Vec tgt; /* 0x5D0 */
};

#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define B(o, off) (*(u8 *)((char *)(o) + (off)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE50C4;
extern u16 D_09CE52DC;

extern void func_09D1D798_em15(Obj *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);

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

void func_09D1A200_em15(Obj *p) {
    func_09D1D798_em15(p);
    if (p->b1E8 == 0xF || p->b1E8 == 0x2D) {
        switch (D_089CC438->unk6AF12) {
        case 0x27DB:
            if ((u8)func_0884FB38(D_089CC438, 0x149) == 0) {
                p->h29A = base_id(D_09A4F060);
                p->pos.x = 0x463EF000;
                p->pos.y = 0;
                p->pos.z = 0x461E1C00;
                p->tgt.x = 0x46112800;
                p->tgt.y = 0;
                p->tgt.z = 0x461FF800;
                p->rot[0] = 0;
                p->rot[1] = func_09AC8AF0(p, &p->pos, &p->tgt);
                p->rot[2] = 0;
            }
            break;
        }
        p->b280 = 0;
        if (cur_quest() == 0x16) {
            p->v_88(0, 0x29, 0);
        } else {
            p->v_88(0, 1, 0);
        }
    }
}

}
