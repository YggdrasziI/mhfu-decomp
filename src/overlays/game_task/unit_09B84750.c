/* unit_09B84750: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84750_game_task.
 */
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x14];
    u8 b14;
    char pad15[3];
    u16 id;
    char pad1A[3];
    u8 b1D;
    char pad1E[0x1A];
    s32 f38;
    u8 b3C;
    char pad3D[3];
    Vec pos;
    char pad50[0x26];
    u8 b76;
    char pad77[0x12];
    u8 step;
    char pad8A[6];
    s32 rx;
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;
    Vec acc;
    char padC0[2];
    s16 time;
} Obj;

/* Angle in 1/65536 turns to radians, and back (rounded). */
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TO_ANG(r) ((s32)(0.5f + 65536.0f * (r) / 6.2831855f))

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09D1A060 *D_09D1A060;

extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_09B67650_game_task(Obj *, s32);
extern void func_09B67BB8_game_task(Obj *);
extern s32 func_09B67BE8_game_task(Obj *);
extern f32 func_09B84D20_game_task(f32);
extern f32 func_09B84D48_game_task(f32, f32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C6F5E8(Vec *, s32, f32);

static inline void rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09B84750_game_task(Obj *o) {
    func_09B67BB8_game_task(o);
    o->b1D = 99;
    switch (o->step) {
    case 0:
        if (o->time >= 30) {
            o->step++;
            o->f38 = 0;
            o->vel.y = 50.0f;
            o->acc.y = -1.5f;
            o->vel.z = 0.0f;
            o->acc.z = 1.0f;
            rot_y(&o->vel, ANG(o->ry));
            rot_y(&o->acc, ANG(o->ry));
            if (o->id == D_089CC438->unk6AF0E) {
                func_08883B54(D_08A62D8C, 1, 0x99, 0, func_09B67BE8_game_task(o), 0, &o->pos, 0xE, 0, 0, 0);
            }
        } else if (o->time == 22) {
            if (o->id == D_089CC438->unk6AF0E) {
                Vec v;

                v.x = o->pos.x;
                v.y = o->pos.y - 50.0f;
                v.z = o->pos.z;
                v.w = 0.0f;
                func_09C6F5E8(&v, 7, 1.2f);
            }
        }
        o->rz += o->time << 8;
        break;
    case 1:
        if (o->time >= 40) {
            o->step++;
            o->b14 = 1;
            func_09B67650_game_task(o, 0x100);
        }
    case 2:
        if (o->id == D_089CC438->unk6AF0E) {
            if (func_09C3FB70(D_09D1A060, &o->pos, 0) > o->pos.y) {
                o->b3C = 1;
            }
        }
        if (o->time >= 240) {
            o->time = 9000;
            o->b76 = 1;
        }
        *(u16 *)&o->ry = TO_ANG(func_09B84D48_game_task(o->vel.x, o->vel.z));
        *(u16 *)&o->rx = TO_ANG(-func_09B84D48_game_task(o->vel.y,
            func_09B84D20_game_task(o->vel.x * o->vel.x + o->vel.z * o->vel.z)));
        o->rx += 0x4000;
        o->rx = (u16)o->rx;
        o->rz += 0x2000;
        if (o->vel.y < 0.0f) {
            o->acc.y = -3.0f;
        }
        if (o->id == D_089CC438->unk6AF0E) {
            if (o->time & 1) {
                s32 ry = (u16)TO_ANG(func_09B84D48_game_task(o->vel.x, o->vel.z));
                u16 rx = TO_ANG(-func_09B84D48_game_task(o->vel.y,
                    func_09B84D20_game_task(o->vel.x * o->vel.x + o->vel.z * o->vel.z)));

                func_09C58C50((u16)(rx + 0x8000), ry, 2, &o->pos, 2.0f);
            }
        }
        break;
    default:
        return;
    }
    if (o->id == D_089CC438->unk6AF0E) {
        if (o->time == 1) {
            func_08883B54(D_08A62D8C, 1, 0x24, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        }
        if (o->time != 0 && o->time % 15 == 0) {
            func_08883B54(D_08A62D8C, 1, 0x25, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        } else if (o->time > 1) {
            func_08884748(D_08A62D8C, 1, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0);
        }
    }
}
