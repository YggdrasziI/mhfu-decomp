/* unit_09BA8E40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8E40_game_task.
 */
#include "unk_objects.h"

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
#define W(o, k) (*(s32 *)((o) + (k)))

extern "C" {
extern void func_09A8BB90_game_task(UnkObj_A *);
extern void func_09AA6D70_game_task(char *, s32);
extern void func_09AA7480_game_task(char *, s32);
}

extern "C" void func_09BA8E40_game_task(UnkObj_A *p) {
    W((char *)p, 0x111C) &= ~0x800;
    func_09A8BB90_game_task(p);
    if (W((char *)p, 0x1120) == 2) {
        VCALL((char *)p, 1, 12, 4);
    } else if (W((char *)p, 0x1120) == 4) {
        func_09AA6D70_game_task((char *)p, 2);
        func_09AA7480_game_task((char *)p, 0);
        B((char *)p, 0x674) |= 1;
    }
}
