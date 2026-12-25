/* unit_09A6CE38: 0x09A6CE38-0x09A6CF28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CE38_game_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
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
    virtual void v_25(s32, s32, s32);
    char pad_4[0x1E2];
    u16 h1E6;
    char pad_1E8[0xB0];
    u8 b298;
    char pad_299[0x3];
    u8 b29C;
    char pad_29D[0x7];
    u8 b2A4;
    char pad_2A5[0x3F];
    s16 h2E4;
    char pad_2E6[0x136];
    s16 h41C;
};

extern Unk089CC438 *D_089CC438;
extern Unk08A62D90 *D_08A62D90;
extern Unk09A44C5C *D_09A44C5C;

extern "C" {
void func_08885E9C(Unk08A62D90 *);
void func_08865A9C(Obj *, u32);
void func_09AA9128_game_task(Obj *);
void func_09A6CF28_game_task(Obj *);
void func_09A67778_game_task(Obj *, u16, s32, s32);
void func_09A6CE38_game_task(Obj *p);
}

void func_09A6CE38_game_task(Obj *p) {
    if (p->b298 == 3) {
        return;
    }
    if (p->h1E6 == D_089CC438->unk28) {
        func_08885E9C(D_08A62D90);
    }
    p->h2E4 = 0;
    p->h41C = 0;
    if (p->b29C != 0) {
        p->v_25(2, 7, 0);
    } else {
        func_08865A9C(p, 0x8002);
        func_09AA9128_game_task(p);
        func_09A6CF28_game_task(p);
        p->b2A4 = 0;
        if (p->h1E6 == D_089CC438->unk28) {
            D_09A44C5C->unk54 &= ~1;
        }
        func_09A67778_game_task(p, 3, 0, 0);
    }
}
