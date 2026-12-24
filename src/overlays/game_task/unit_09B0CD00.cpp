/* unit_09B0CD00: 0x09B0CD00-0x09B0D0C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0CD00_game_task.
 */
#include "unk_game.h"

/* func_09B0CD00_game_task: sets the byte at +0x4B4 and the halfwords at
 * +0x35E and +0x2BA to 5, clears bit 0 of +0x410, stores 1.0f at +0x4B0,
 * then steps the byte state at +0x1D5 (states 0 to 9, jump table
 * jtbl_09C0DEF0_game_task, 10 words); state 9 waits for flag 0x165 of
 * D_089CC438 and calls the virtual method at vtable +0x88 with (0, 7, 4).
 * C++ for the virtual call and the bool flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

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
    s32 w004; /* 0x4 */
    char pad008[0x80 - 0x8];
    char anim[0xBC - 0x80]; /* 0x80 */
    u16 flagBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200; /* 0x200 */
    f32 f204; /* 0x204 */
    f32 f208; /* 0x208 */
    char pad20C[0x280 - 0x20C];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0; /* 0x4B0 */
    u8 b4B4; /* 0x4B4 */
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x638 - 0x4B7];
    s32 w638; /* 0x638 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Vec D_09BDA8D0_game_task;

void func_09AD8638_game_task(Obj *o);
void func_09AD8778_game_task(Obj *o, u8 a);
void func_09AC5520_game_task(Obj *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09AC9A58_game_task(Obj *o);
void func_09ACC3A0_game_task(Obj *o);
void func_09ACD390_game_task(Obj *o, s32 a1, Vec *v, f32 f);
u8 func_08864348(char *, s32, f32);
u8 func_08864408(char *, s32, f32);
u8 func_0884FB38(Unk089CC438 *, s32);

void func_09B0CD00_game_task(Obj *o) {
    s32 t;

    o->b4B4 = 5;
    o->h35E = 5;
    o->h2BA = 5;
    o->w410 &= ~1;
    o->f4B0 = 1.0f;
    switch (o->state) {
    case 0:
        o->state++;
        func_09AD8638_game_task(o);
        o->w410 &= ~2;
        o->b280 = 0;
        o->w638 &= ~0x8000;
        o->w004 |= 4;
        o->timer = 0x67;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            *(s32 *)&o->f200 = 0x4604D000;
            o->f204 = 0.0f;
            *(s32 *)&o->f208 = 0x46066000;
            o->w1F4 = 0x9C73;
            o->w638 |= 0x8000;
            o->w004 &= ~4;
            func_09AC5520_game_task(o, 0x3F3, 0, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->flagBC & 1) != 0) {
            break;
        }
        o->state++;
        func_09AC5520_game_task(o, 0x3F3, 0, 0, 0);
        break;
    case 3:
        if ((bool)(o->flagBC & 1) != 0) {
            break;
        }
        o->state++;
        func_09AC5520_game_task(o, 0x3F3, 0, 0, 0);
        break;
    case 4:
        if (func_08864348(o->anim, 0, 212.0f)) {
            o->state++;
            func_09AC5520_game_task(o, 0x3EF, 8, 0, 0);
        }
        break;
    case 5:
        if (func_08864408(o->anim, 0, 22.0f) != 0 && func_08864408(o->anim, 0, 42.0f) == 0) {
            t = 1;
        } else {
            t = 0;
        }
        if (t) {
            o->w1F4 += 0x666;
        }
        if (func_08864348(o->anim, 0, 52.0f)) {
            o->state++;
            func_09AC5520_game_task(o, 0x3F3, 8, 0, 0);
        }
        break;
    case 6:
        if ((bool)(o->flagBC & 1) != 0) {
            break;
        }
        o->state++;
        o->timer = 0x10;
        break;
    case 7:
        if (--o->timer <= 0) {
            o->state++;
            func_09AC5520_game_task(o, 0x413, 0, 0, 0);
            func_09AD8778_game_task(o, 2);
            func_09ACC3A0_game_task(o);
        }
        break;
    case 8:
        func_09ACD390_game_task(o, 0xF, &D_09BDA8D0_game_task, 1.0f);
        if ((bool)(o->flagBC & 1) != 0) {
            break;
        }
        o->state++;
        func_09AC5520_game_task(o, 0x414, 0, 0, 0);
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x165) == 1) {
            o->state++;
            o->w410 |= 1;
            o->b4B6 = 2;
            func_09AC9A58_game_task(o);
            o->vfunc_88(0, 7, 4);
            o->state = 2;
        }
        break;
    }
}

}
