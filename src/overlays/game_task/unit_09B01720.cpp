/* unit_09B01720: 0x09B01720-0x09B017C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01720_game_task.
 */
#include "unk_objects.h"

/* func_09B01720_game_task: two-step state on the byte at +0x1D5 (names and
 * structures are hypotheses). State 0 advances and calls func_09ABAEF0;
 * state 1 calls the virtual at vtable offset 0x88 unless bit 0 of +0xBC is
 * set, then stores 0x40 at +0x2E4. */
typedef int s32;
typedef unsigned char u8;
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
    virtual void v_32(s32, s32, s32);
};

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
}

#define UH(o, k) (*(u16 *)((o) + (k)))
#define H(o, k) (*(short *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

static inline int is_set(UnkObj_A *o)
{
    return (o->unkBC & 1) != 0;
}

extern "C" void func_09B01720_game_task(UnkObj_A *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        if (o->unk324 != 0x424) {
            func_09AC5228_game_task(o, 0x3C, 0, 0);
        }
        func_09ABAEF0_game_task(o);
        break;
    case 1:
        if (!is_set(o)) {
            ((Obj *)(char *)o)->v_32(0, 1, 0);
            o->unk2E4 = 0x40;
        }
        break;
    }
}
