/* unit_09B02B38: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02B38_game_task.
 * C++ for the virtual call.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_ui.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230; /* 0x230 */
    char pad231[0x2BA - 0x231];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x324 - 0x2BC];
    u16 h324; /* 0x324 */
    char pad326[0x35E - 0x326];
    s16 h35E; /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer; /* 0x414 */
    char pad418[0x638 - 0x418];
    s32 w638; /* 0x638 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09C121B0 *D_09C121B0_game_task;

void func_0886AB7C(Unk08A62C7C *, Obj *o);
s32 func_088966C0(Unk089CBBEC *, u16);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AB3460_game_task(Unk09C121B0 *s, char *id);

void func_09B02B38_game_task(Obj *o) {
    char *p;

    o->h35E = 10;
    o->h2BA = 10;
    p = (char *)o + 0x790;
    switch (o->state) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        func_088966C0(D_089CBBEC, 0xC);
        o->state++;
        o->timer = 100;
        if (o->h324 != 0x3F3) {
            func_09AC5228_game_task(o, 0xB, 0, 0);
        }
        break;
    case 1:
        o->timer--;
        o->b230 = (u32)(255.0f * ((f32)o->timer / 100.0f));
        if (o->timer <= 0) {
            if (((u8 *)p)[0x50] == 1) {
                func_09AB3460_game_task(D_09C121B0_game_task, p + 0x30);
                p[0x50] = 0;
            }
            o->w638 &= ~0x8000;
            o->vfunc_88(5, 3, 4);
        }
        break;
    }
}
}
