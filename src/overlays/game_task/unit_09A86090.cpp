/* unit_09A86090: 0x09A86090-0x09A86228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86090_game_task.
 */
#include "unk_ground.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Vec4 {
    f32 x, y, z, w;
};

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
    char pad_4[0x1FC];
    Vec4 pos;
    char pad_210[0x80];
    char c290[0x9];
    u8 f299;
    u16 f29A;
    char pad_29C[0x4];
    char c2A0[0x2C];
    f32 f2CC;
    char pad_2D0[0xF44];
    Obj *f1214;
    char pad_1218[0x1B5];
    u8 f13CD;
    char pad_13CE[0x2];
    Vec4 f13D0;
    u16 f13E0;
    char pad_13E2[0xE];
    Vec4 f13F0[26];
    u16 f1590[26];
    s32 f15C4;
};

extern "C" {
extern Unk09D1A060 *D_09D1A060;
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, char *, char *, f32 *, char *, s32);

void func_09A86090_game_task(Obj *o);
}

void func_09A86090_game_task(Obj *o)
{
    u16 id;
    s32 found;
    s32 i;

    id = o->f1214->f29A;
    if (o->f13E0 != id) {
        found = 0;
        for (i = o->f15C4 - 2; i >= 0; i--) {
            if (id == o->f1590[i]) {
                o->f15C4 = i;
                found = 1;
                break;
            }
        }
        if (!(u8)found) {
            o->f13F0[o->f15C4] = o->f13D0;
            o->f1590[o->f15C4] = o->f13E0;
            o->f15C4++;
            o->f13F0[o->f15C4] = o->f1214->pos;
            o->f1590[o->f15C4] = o->f1214->f29A;
            o->f15C4++;
        }
        if (o->f15C4 == 0) {
            o->v_14();
            func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, 0);
            o->pos.y = o->f2CC;
        }
    }
    o->f13D0 = o->f1214->pos;
    o->f13E0 = o->f1214->f29A;
    o->f13CD = o->f1214->f299;
}
