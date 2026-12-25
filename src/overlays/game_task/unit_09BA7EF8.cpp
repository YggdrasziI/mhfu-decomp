/* unit_09BA7EF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA7EF8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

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
    virtual void v_25(s32, s32, s32);
};

#define VCALL(p, a, b, c) ((Obj *)(p))->v_25(a, b, c)

#define B(o, k) (*(u8 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern s32 func_09A8B550_game_task(UnkObj_A *, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09BA8D30_game_task(Unk09A652A0 *);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);
}

static inline s32 in_range(Unk09A652A0 *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

extern "C" void func_09BA7EF8_game_task(Unk09A652A0 *p, s32 kind) {
    f32 lo;
    f32 hi;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D7 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
        switch (kind) {
        case 0:
        default:
            func_088D5C74((UnkObj_A *)p, 0x579, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x15, 0);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)p, 0x57A, 2, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x19, 0);
            break;
        case 2:
            func_088D5C74((UnkObj_A *)p, 0x57B, 2, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x1A, 0);
            break;
        case 3:
            func_088D5C74((UnkObj_A *)p, 0x579, 2, 10);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x15, 0);
            func_09C5F6E0((UnkObj_A *)p, 8, 1, 0);
            break;
        }
        break;
    case 1:
    default:
        if (p->unk1D6 == 0) {
            lo = 10.0f;
            hi = 50.0f;
            if (kind == 2) {
                lo = 30.0f;
                hi = 105.0f;
            }
            if ((u8)in_range(p, lo, hi) != 0) {
                if (p->unk1120 == 1) {
                    p->unk1D6 = 2;
                } else if (p->unk1120 == 2) {
                    p->unk1D6 = 1;
                }
            }
        }
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
            break;
        }
        if ((u8)func_09A8B550_game_task((UnkObj_A *)p, 5) == 1) {
            break;
        }
        switch (kind) {
        case 0:
        case 3:
        default:
            if ((u8)func_08864408(24.0f, &p->unk80, 0) != 0) {
                if (p->unk1D6 != 0) {
                    if (p->unk1D6 == 1) {
                        VCALL((char *)p, 1, 6, 4);
                    } else {
                        VCALL((char *)p, 1, 2, 4);
                    }
                } else if ((u8)func_08864408(50.0f, &p->unk80, 0) == 0) {
                    func_09BA8D30_game_task(p);
                }
            }
            break;
        case 1:
            if ((u8)func_08864408(20.0f, &p->unk80, 0) != 0) {
                if (p->unk1D6 != 0) {
                    if (p->unk1D6 == 1) {
                        VCALL((char *)p, 1, 7, 4);
                    } else {
                        VCALL((char *)p, 1, 2, 4);
                    }
                } else if ((u8)func_08864408(50.0f, &p->unk80, 0) == 0) {
                    func_09BA8D30_game_task(p);
                }
            }
            break;
        case 2:
            if ((u8)func_08864408(64.0f, &p->unk80, 0) != 0) {
                if (p->unk1D6 == 2) {
                    VCALL((char *)p, 1, 2, 4);
                } else if ((u8)func_08864408(92.0f, &p->unk80, 0) == 0) {
                    func_09BA8D30_game_task(p);
                }
            }
            break;
        }
        if ((u8)func_08864348(52.0f, &p->unk80, 0) != 0 && kind == 2) {
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x1B, 0);
        }
        break;
    }
}
