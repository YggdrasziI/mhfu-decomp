/* unit_09ADA340: 0x09ADA340-0x09ADA4B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA340_game_task.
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

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual void v_24();
    virtual void v_25();
    virtual void v_26();
    virtual void v_27();
    virtual void v_28();
};

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE50BC;
extern u16 D_09CE52D4;

extern s32 func_0886A8AC(Unk08A62C7C *, char *);
extern void func_09AC6A60_game_task(Obj *);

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

void func_09ADA340_game_task(Obj *p) {
    s32 idx;
    u16 k;

    func_0886A8AC(D_08A62C7C, (char *)p);
    func_09AC6A60_game_task(p);
    p->v_28();
    B(p, 0x4B5) = 0;
    if (((W(p, 0x638) & 4) != 0) == 1) {
        idx = D_089CC438->unk6AF10;
        k = D_09CE4808[idx];
        k = (k != 0xFFFF) ? k : idx;
        switch (k) {
        case 9:
            UH(p, 0x29A) = base_id(D_09A4F060);
            if (H(p, 0x4AE) == 0) {
                W(p, 0x1F4) = 0x8A76;
                W(p, 0x200) = 0x45B48000;
                W(p, 0x204) = 0x44922000;
                W(p, 0x208) = 0x45E05000;
            } else {
                W(p, 0x1F4) = 0x4861;
                W(p, 0x200) = 0x45D3B000;
                W(p, 0x204) = 0x44922000;
                W(p, 0x208) = 0x4664D400;
            }
            break;
        }
    }
}

}
