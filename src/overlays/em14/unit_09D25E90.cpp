/* unit_09D25E90: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25E90_em14.
 * Close relative of func_09D27D68_em20 (src/overlays/em20/unit_09D27D68.cpp).
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_objects.h"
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
extern u16 D_09CE50AC;
extern u16 D_09CE52C4;
extern f32 D_09BCC5A8[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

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

static inline u16 map_id2(void) {
    s32 v;

    v = D_09CE52C4;
    return (v != 0xFFFF) ? v : 0x52;
}

static inline u16 base_id2(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE50AC) {
        return 0x52;
    }
    return map_id2();
}

void func_09D25E90_em14(Obj *p) {
    s32 idx;
    u16 k;

    switch (B(p, 0x1D5)) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            idx = D_089CC438->unk6AF10;
            k = D_09CE4808[idx];
            k = (k != 0xFFFF) ? k : idx;
            switch (k) {
            case 9:
                UH(p, 0x29A) = base_id(D_09A4F060);
                switch ((s16)(UH(p, 0x322) % 4)) {
                case 0:
                    W(p, 0x200) = 0x460B2ACD;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x4627DA66;
                    W(p, 0x1F4) = 0x5BB5;
                    break;
                case 1:
                    W(p, 0x200) = 0x46151F33;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x45FA7CCD;
                    W(p, 0x1F4) = 0x24FB;
                    break;
                case 2:
                    W(p, 0x200) = 0x46428D33;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x45FDDB33;
                    W(p, 0x1F4) = 0xCB61;
                    break;
                case 3:
                    W(p, 0x200) = 0x4646BE66;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x46177533;
                    W(p, 0x1F4) = 0xCFA3;
                    break;
                }
                B(p, 0x280) = 4;
                p->v_88(2, 2, 0);
                break;
            case 0x16:
                UH(p, 0x29A) = base_id2(D_09A4F060);
                switch ((s16)(UH(p, 0x322) % 4)) {
                case 0:
                    W(p, 0x200) = 0x462A1C66;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x4632DACD;
                    W(p, 0x1F4) = 0x91D3;
                    break;
                case 1:
                    W(p, 0x200) = 0x4619959A;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x46084666;
                    W(p, 0x1F4) = 0x1B78;
                    break;
                case 2:
                    W(p, 0x200) = 0x46057266;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x461F8D9A;
                    W(p, 0x1F4) = 0x73BF;
                    break;
                case 3:
                    W(p, 0x200) = 0x4612F666;
                    W(p, 0x204) = 0xC47A0000;
                    W(p, 0x208) = 0x461D6CCD;
                    W(p, 0x1F4) = 0x7556;
                    break;
                }
                B(p, 0x280) = 4;
                p->v_88(2, 2, 0);
                break;
            default:
                F(p, 0x204) = D_09BCC5A8[UH(p, 0x29A)];
                B(p, 0x280) = 2;
                p->v_88(2, 0xC, 0);
                break;
            }
        } else {
            B(p, 0x1D4) = 2;
        }
        break;
    }
}

}
