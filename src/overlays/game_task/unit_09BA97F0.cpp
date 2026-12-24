/* unit_09BA97F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA97F0_game_task.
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
#define SH(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern s32 func_09A8B550_game_task(UnkObj_A *, s32);
extern void func_09A8BB90_game_task(UnkObj_A *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09BAAB38_game_task(UnkObj_A *, s32);
}

static inline s32 in_range(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

extern "C" void func_09BA97F0_game_task(char *p, s32 kind) {
    switch (B(p, 0x1D5)) {
    case 0:
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
        B(p, 0x1D6) = 0;
        B(p, 0x1D7) = 0;
        W(p, 0x414) = 0;
        switch (kind) {
        case 0:
        default:
            B(p, 0x1D5) = 2;
            func_088D5C74((UnkObj_A *)p, 0x57C, 2, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x65, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x66, 0);
            SH(p, 0x468) = 0x3C;
            break;
        case 1:
            B(p, 0x1D5)++;
            W(p, 0x410) |= 8;
            func_088D5C74((UnkObj_A *)p, 0x585, 4, 0);
            SH(p, 0x468) = 0x3C;
            break;
        case 2:
            B(p, 0x1D5) = 2;
            func_088D5C74((UnkObj_A *)p, 0x57C, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x65, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x66, 0);
            W(p, 0x111C) |= 0x1000;
            break;
        }
        break;
    case 1:
        if ((UH(p, 0xBC) & 1) == 0) {
            B(p, 0x1D5)++;
            func_088D5C74((UnkObj_A *)p, 0x57C, 2, 0x1C);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x67, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x68, 0);
        }
        break;
    case 2:
    default:
        if (B(p, 0x1D6) == 0) {
            if ((u8)in_range(p, 20.0f, 80.0f) != 0) {
                if (W(p, 0x1120) == 2) {
                    B(p, 0x1D6) = 1;
                }
            }
        }
        if ((UH(p, 0xBC) & 1) == 0) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
        } else if ((u8)func_09A8B550_game_task((UnkObj_A *)p, 8) == 1) {
            W(p, 0x111C) &= ~0x800;
        } else {
            if ((u8)func_08864348(36.0f, p + 0x80, 0) != 0) {
                if (W(p, 0x414) == 0) {
                    W(p, 0x414)++;
                    func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x69, 0);
                    func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x6A, 0);
                    W(p, 0x111C) &= ~0x800;
                }
            }
            if ((u8)func_08864408(42.0f, p + 0x80, 0) != 0) {
                if (B(p, 0x1D6) != 0) {
                    func_09A8BB90_game_task((UnkObj_A *)p);
                    VCALL(p, 1, 3, 4);
                } else if ((u8)func_08864408(60.0f, p + 0x80, 0) == 0) {
                    func_09BAAB38_game_task((UnkObj_A *)p, 0);
                }
            }
        }
        break;
    }
}
