/* unit_09D1A200: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em40.
 */
#include "unk_stage.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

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

#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE50F6;
extern u16 D_09CE530E;

extern void func_09D1B770_em40(Obj *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE530E;
    return (v != 0xFFFF) ? v : 0x77;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE50F6) {
        return 0x77;
    }
    return map_id();
}

void func_09D1A200_em40(Obj *p) {
    func_09D1B770_em40(p);
    p->v_88(0, 1, 0);
    if (D_089CC438->unk6AF12 == 0x2840) {
        if ((u8)func_0884FB38(D_089CC438, 0x157) == 0) {
            UH(p, 0x29A) = base_id(D_09A4F060);
            W(p, 0x200) = 0x461D0C00;
            W(p, 0x204) = 0x44820000;
            W(p, 0x208) = 0x46032C00;
            W(p, 0x1F0) = 0;
            W(p, 0x1F4) = 0;
            W(p, 0x1F8) = 0;
        }
    }
}

}
