/* unit_09AA8868: 0x09AA8868-0x09AA89C4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8868_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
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

extern "C" {
extern s8 func_09AA89C8_game_task(char *);
extern s32 func_09AA8CB0_game_task(UnkObj_A *, s32 *, f32, f32, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
}

#define W(o, k) (*(s32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))

extern "C" void func_09AA8868_game_task(char *o)
{
    s32 tmp;

    switch (func_09AA89C8_game_task(o)) {
    case 0:
        break;
    case 1:
        ((Obj *)o)->v_25(0, 0x2B, 0xC);
        break;
    case 2:
        break;
    }
    if ((s32)((W(o, 0x410) & 4) != 0) != 0) {
        return;
    }
    if (func_09AA8CB0_game_task((UnkObj_A *)o, &tmp, 55.0f, 60.0f, 120.0f) != 0) {
        UH(o, 0x320) = W(o, 0x1F4);
        func_09A67778_game_task((UnkObj_A *)o, 0, 0x1E, 0xC);
    } else if (func_09AA8CB0_game_task((UnkObj_A *)o, &tmp, 55.0f, 180.0f, 30.0f) != 0) {
        UH(o, 0x320) = W(o, 0x1F4);
        func_09A67778_game_task((UnkObj_A *)o, 0, 0x1B, 0xC);
    } else if (func_09AA8CB0_game_task((UnkObj_A *)o, &tmp, 55.0f, 210.0f, 90.0f) != 0) {
        UH(o, 0x320) = W(o, 0x1F4);
        func_09A67778_game_task((UnkObj_A *)o, 0, 0x15, 0xC);
    }
}
