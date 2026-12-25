/* unit_09AC59A8: 0x09AC59A8-0x09AC5B30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC59A8_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma opt_strength_reduction off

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
    virtual void v_29();
    virtual void v_30();
    virtual void v_31();
    virtual void v_32();
    virtual void v_33();
    virtual void v_34();
    virtual void v_35();
    virtual void v_36();
    virtual void v_37();
    virtual void v_38();
    virtual void v_39();
    virtual void v_40();
    virtual void v_41();
    virtual void v_42();
    virtual void v_43();
    virtual void v_44();
    virtual void v_45();
    virtual void v_46();
    virtual void v_47();
    virtual void v_48();
    virtual void v_49();
    virtual void v_50();
    virtual void v_51();
    virtual void v_52();
    virtual void v_53();
    virtual void v_54();
    virtual void v_55();
    virtual void v_56();
    virtual void v_57();
    virtual void v_58();
    virtual void v_59();
    virtual void v_60();
    virtual void v_61();
};

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_08872FB8(Unk08A62C7C *, Obj *);
extern void func_09AC6A60_game_task(Obj *);
extern void func_08865D54(Obj *);
extern void func_09AC7378_game_task(Obj *, s32);
extern void func_09AC73B0_game_task(Obj *, s32);
extern void func_09ACC020_game_task(Obj *);
extern void func_09AD4F28_game_task(Obj *);
extern void func_09AC7450_game_task(Obj *);
extern void func_09AC89E0_game_task(Obj *);
extern void func_08865BD0(Obj *);

void func_09AC59A8_game_task(Obj *p) {
    s32 i;
    Unk09C121B0 *g;

    B(p, 0x1D4)++;
    func_08872FB8(D_08A62C7C, p);
    func_09AC6A60_game_task(p);
    H(p, 0x324) = 0;
    H(p, 0x326) = 0;
    H(p, 0x328) = 0;
    H(p, 0x32A) = 0;
    func_08865D54(p);
    func_09AC7378_game_task(p, 0);
    func_09AC73B0_game_task(p, 0);
    func_09ACC020_game_task(p);
    func_09AD4F28_game_task(p);
    func_09AC7450_game_task(p);
    for (i = 0; i < 32; i++) {
        ((u8 *)p + i)[0x2FF] = 1;
    }
    p->v_59();
    func_09AC89E0_game_task(p);
    if (((W(p, 0x638) & 2) != 0) == 1) {
        g = D_09C121B0_game_task;
        if (((u8 *)g)[0x1278] != 0 && UH(p, 0x1E6) == g->unk127C) {
            if (D_089CC438->unk28 == g->unk1280) {
                B(p, 0x6DB) = 1;
            } else {
                B(p, 0x6DB) = 0;
            }
            ((u8 *)D_09C121B0_game_task)[0x1278] = 0;
        } else {
            B(p, 0x6DC) = 0;
            if (D_089CC438->unk28 == B(p, 0x6DC)) {
                B(p, 0x6DB) = 1;
            } else {
                B(p, 0x6DB) = 0;
            }
        }
    }
    p->v_14();
    func_08865BD0(p);
}

}
