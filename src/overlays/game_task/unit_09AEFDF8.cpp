/* unit_09AEFDF8: 0x09AEFDF8-0x09AF0058, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEFDF8_game_task.
 */
#include "unk_quest.h"

/* func_09AEFDF8_game_task: state machine on the byte at +0x1D5.
 * C++ for the virtual call at vtable +0x88. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 unkBC;
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 unk1E8;
    char pad1E9[0x230 - 0x1E9];
    u8 unk230;
    char pad231[0x280 - 0x231];
    u8 unk280;
    char pad281[0x298 - 0x281];
    u8 unk298;
    u8 unk299;
    char pad29A[0x2BA - 0x29A];
    s16 unk2BA;
    char pad2BC[0x35E - 0x2BC];
    s16 unk35E;
    char pad360[0x410 - 0x360];
    s32 flags; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x460 - 0x418];
    u8 unk460;
    u8 unk461;
    char pad462[0x6DB - 0x462];
    u8 unk6DB;
};

extern Unk08A62C7C *D_08A62C7C;

extern "C" {
s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608_game_task(Obj *o);
s32 func_09AE9430_game_task(Obj *o, s32 i);

void func_09AEFDF8_game_task(Obj *o) {
    u8 state;

    if (o->unk1E8 == 0x22) {
        o->unk35E = 10;
    }
    o->unk2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    state = o->state;
    switch (state) {
    case 0:
        o->state = state + 1;
        func_09AC5228_game_task(o, 0x61, 0, 0);
        o->flags &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if ((s32)((o->unkBC & 1) != 0) == 0) {
            o->state = state + 1;
            if (o->unk1E8 == 8) {
                o->timer = 0x708;
            } else {
                o->timer = 0x384;
            }
            func_09AC93D8_game_task(o);
            o->flags &= ~1;
        }
        break;
    case 2:
        func_09AC9558_game_task(o);
        if (o->unk1E8 == 8 && !func_0886A3AC(D_08A62C7C, o)) {
            break;
        }
        if (--o->timer <= 0) {
            o->state++;
            func_09AC9608_game_task(o);
            o->timer = 0x96;
        }
        break;
    case 3:
        if (o->timer > 0) {
            o->timer--;
        }
        if (o->timer <= 0) {
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->unk230 = (u32)((f32)o->timer / 150.0f * 255.0f);
        }
        break;
    case 0x63:
        if ((s32)((o->unkBC & 1) != 0) == 0) {
            o->unk280 = 0;
            func_09AE9430_game_task(o, 0xFF);
            o->unk460 = o->unk298;
            o->unk461 = o->unk299;
        }
        break;
    }
}
}
