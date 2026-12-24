/* unit_09AED950: 0x09AED950-0x09AEDD20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AED950_game_task.
 */
#include "unk_camera.h"
#include "unk_game.h"

/* func_09AED950_game_task: steps the byte state at +0x1D5 (states 0 to 5
 * and 0x63). C++ for the virtual call at vtable +0x88. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x40 - 0x2C];
    f32 f40;
};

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
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A; /* 0x29A */
    char pad29C[0x2A0 - 0x29C];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8; /* 0x2A8 */
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub; /* 0x790 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC8CF8_game_task(Obj *o, s32 *q);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
void func_09AF18D8_game_task(Obj *o, f32 f);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
void func_09AE93E8_game_task(Obj *o);

#pragma opt_propagation off
void func_09AED950_game_task(Obj *o, s32 mode) {
    Sub *s;
    s32 t;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->w410 &= ~2;
        func_09AC5228_game_task(o, 0x6C, 0, 0);
        o->b280 = 4;
        func_08865E40(o);
        o->f248 = 100.0f;
        o->f244 = 80.0f;
        o->f254 = -4.5f;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (!(o->f204 > o->f2A0 - o->f2A8)) {
            break;
        }
        o->state++;
        o->b280 = 2;
        func_09AF18D8_game_task(o, 8.0f);
        func_08812F90(D_089CBBE4, 3, o);
        break;
    case 2:
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (!(o->f204 > o->f2A0)) {
            break;
        }
        o->state++;
        o->f244 = 0.0f;
        if (mode == 0) {
            o->timer = 30;
        } else {
            o->timer = 12;
        }
        break;
    case 3:
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (--o->timer <= 0) {
            o->state++;
        }
        break;
    case 4:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->h29A != D_089CC438->unk6AF0E || (s32)((o->w410 & 0x40) != 0) != 0) {
            if (o->f204 <= o->f2A0 - o->f2A8) {
                if (o->f244 < 0.0f) {
                    o->state++;
                    o->b280 = 4;
                    o->f244 = 0.0f;
                    o->f254 = 0.0f;
                    func_09AC5228_game_task(o, 0x67, 10, 0);
                    s->f40 = 1000.0f;
                    t = 60;
                    o->timer = t;
                    o->f258 = (s->f40 - (f32)t * o->f248) / (f32)(t * t / 2);
                    func_09AF18D8_game_task(o, 8.0f);
                }
            }
        } else if (o->f204 < o->f2CC) {
            o->state = 0x63;
            o->f204 = o->f2CC;
            o->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    case 5:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        s->f40 -= o->f248;
        if (s->f40 <= 0.0f || o->f248 <= 0.0f) {
            o->state++;
            func_09AE93E8_game_task(o);
        }
        break;
    case 0x63:
        if (o->b6DB) {
            o->f204 = o->f2CC;
            o->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    }
}

}
