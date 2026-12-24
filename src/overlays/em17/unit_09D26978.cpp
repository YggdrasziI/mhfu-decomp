/* unit_09D26978: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26978_em17.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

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
};

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))
#define F(o, off) (*(f32 *)((char *)(o) + (off)))

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE50BC;
extern u16 D_09CE52D4;
extern f32 D_09BCC5A8[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, char *arg1);
extern void func_09AC8EE0(Obj *, s32, s32, s32);
extern void func_09C8A430(f32, char *, s32, s32);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE52D4;
    return (v != 0xFFFF) ? v : 0x5A;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE50BC) {
        return 0x5A;
    }
    return map_id();
}

void func_09D26978_em17(Obj *p) {
    s32 idx;
    u16 k;

    switch (B(p, 0x1D5)) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (char *)p) != 0) {
            idx = D_089CC438->unk6AF10;
            k = D_09CE4808[idx];
            k = (k != 0xFFFF) ? k : idx;
            switch (k) {
            case 9:
                UH(p, 0x29A) = base_id(D_09A4F060);
                if (H(p, 0x4AE) != 1) {
                    W(p, 0x200) = 0x467936CD;
                    W(p, 0x204) = 0x447C8000;
                    W(p, 0x208) = 0x45E1CE66;
                    W(p, 0x1F4) = 0xDA3D;
                } else {
                    W(p, 0x200) = 0x463AB39A;
                    W(p, 0x204) = 0x447C8000;
                    W(p, 0x208) = 0x4678CF33;
                    W(p, 0x1F4) = 0x8A76;
                }
                p->v_88(0, 1, 0);
                break;
            case 0x16:
                W(p, 0x200) = 0x45C3F000;
                W(p, 0x204) = 0x43960000;
                W(p, 0x208) = 0x45A8B000;
                W(p, 0x1F4) = 0x2000;
                func_09AC8EE0(p, 0x12, 0, 0);
                func_09C8A430(2.0f, (char *)p, 1, 0);
                p->v_88(7, 0, 0);
                break;
            default:
                F(p, 0x204) = D_09BCC5A8[UH(p, 0x29A)];
                B(p, 0x280) = 2;
                p->v_88(2, 1, 0);
                break;
            }
        } else {
            B(p, 0x1D4) = 2;
        }
        break;
    }
}

}
