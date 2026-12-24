/* unit_09A79B00: 0x09A79B00-0x09A79CD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A79B00_game_task.
 */
#include "unk_quest.h"

/* func_09A79B00_game_task: three-step state machine on the byte at +0x120C
 * (timer at +0x15FC, virtual at vtable +0x68 on the object and on the one
 * at +0x1214). Obj is a placeholder class; field names are their offsets.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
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
    virtual void v_24(s32);
    char pad_4[0xB8];
    u16 fBC;
    char pad_BE[0x120C - 0xBE];
    u8 f120C;
    char pad_120D[0x1214 - 0x120D];
    Obj *f1214;
    char pad_1218[0x13BE - 0x1218];
    s16 f13BE;
    char pad_13C0[0x15FC - 0x13C0];
    s16 f15FC;
};

extern Unk08A62C7C *D_08A62C7C;
extern "C" void func_09A75930_game_task(Obj *, s32, s32, s32);
extern "C" void func_09A77750_game_task(Obj *, u8);
extern "C" void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);

extern "C" void func_09A79B00_game_task(Obj *p, u8 mode)
{
    switch (p->f120C) {
    case 0:
        func_09A75930_game_task(p, 0x45D, 2, 0);
        p->f120C = 1;
        p->f15FC = 0;
        return;
    case 1:
        if ((s32)((p->fBC & 1) != 0) != 0) return;
        if (++p->f15FC >= 2) {
            func_09A75930_game_task(p, 0x45E, 2, 0);
            p->f13BE += 0x13EC;
            (D_08A62C7C->unk67E)++;
            p->f120C = 2;
            if (mode == 0) {
                p->v_24(0x14);
            } else if (mode == 1) {
                p->v_24(0x28);
            }
            func_09C60CA0(p, 0, 0, 10, 0, 4.0f);
            if (mode == 0) {
                p->f1214->v_24(0x14);
            } else if (mode == 1) {
                p->f1214->v_24(0x28);
            }
            func_09C60CA0(p->f1214, 0, 0, 10, 0, 4.0f);
            return;
        } else {
            func_09A75930_game_task(p, 0x45D, 0, 0x2C);
        }
        return;
    case 2:
    default:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            func_09A77750_game_task(p, 0x11);
        }
        return;
    }
}
