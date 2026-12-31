#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

/* func_09D1E908_em55: per-animation frame events. Copies the animation id at
 * +0x324 into the sub-object at +0x790 when it changed, runs
 * func_09D1E560_em55, then dispatches on the id (s16 at +0x798): each case
 * triggers sound/effect calls at given frames. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09B65740(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09C9BAF0(UnkObj_A *p, s32 b, f32 f);
extern void func_09C9BD10(Vec *pos, s32 a, s32 b, f32 f, s32 c);
extern void func_09D1E560_em55(Unk09AC46B0 *p);
extern void func_09D1E6E0_em55(Unk09AC46B0 *p, s16 k, u8 type, f32 scale, s32 flags);
extern void func_09D1E888_em55(Unk09AC46B0 *p, s16 a);
}

static inline void rot_yp(float *pa, Vec *v) {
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

static inline u8 frame_scaled(Unk09AC46B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}

void Unk089BEE08::vfunc_80() {
    Unk089BEE08_790 *s = &this->unk790;
    f32 f;

    if (this->unk324[0] != s->unk8) {
        s->unk20 = 0;
        s->unk8 = this->unk324[0];
    }
    func_09D1E560_em55(this);
    switch (s->unk8) {
    case 0x3ea:
    case 0x407:
        if (func_08864348(&this->unk80, 0, 46.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 148.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 256.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 358.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x3);
        }
        break;
    case 0x3eb:
    case 0x408:
        if (func_08864348(&this->unk80, 0, 94.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 196.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 304.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 406.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x3);
        }
        break;
    case 0x3ec:
    case 0x409:
        if (func_08864348(&this->unk80, 0, 38.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 142.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 248.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 352.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x3);
        }
        break;
    case 0x3ed:
    case 0x40a:
        if (func_08864348(&this->unk80, 0, 38.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 142.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 248.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 352.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x3);
        }
        break;
    case 0x3ee:
        if (func_08864348(&this->unk80, 0, 68.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 136.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 210.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 278.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x1);
        }
        break;
    case 0x3f2:
        if (func_08864348(&this->unk80, 0, 124.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 58.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 160.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0xb, 0x26);
        }
        break;
    case 0x3f3:
        if (func_08864348(&this->unk80, 0, 124.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x4);
        }
        if (func_08864348(&this->unk80, 0, 58.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 160.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0xb, 0x27);
        }
        break;
    case 0x3f4:
        if (func_08864348(&this->unk80, 0, 48.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x5);
        }
        if (func_08864348(&this->unk80, 0, 82.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x6);
        }
        if (func_08864348(&this->unk80, 0, 110.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 160.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x8);
        }
        if (func_08864348(&this->unk80, 0, 190.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x9);
        }
        if (func_08864348(&this->unk80, 0, 240.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0xa);
        }
        if (func_08864348(&this->unk80, 0, 334.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0xb);
        }
        if (func_08864348(&this->unk80, 0, 64.0f) || func_08864348(&this->unk80, 0, 206.0f)) {
            func_09D1E6E0_em55(this, 0x6, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x6);
        }
        if (func_08864348(&this->unk80, 0, 96.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 126.0f)) {
            func_09D1E6E0_em55(this, 0xa, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0xa);
        }
        if (func_08864348(&this->unk80, 0, 176.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x16);
        }
        if (func_08864348(&this->unk80, 0, 256.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x12);
        }
        if (func_08864348(&this->unk80, 0, 346.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x1e);
        }
        break;
    case 0x3f5:
        if (func_08864348(&this->unk80, 0, 88.0f)) {
            func_09D1E6E0_em55(this, 0xa, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 140.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09D1E6E0_em55(this, 0x6, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 240.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 380.0f)) {
            func_09C9BAF0((UnkObj_A *)this, 0x19, 1.0f);
        }
        break;
    case 0x3f6:
        if (frame_scaled(this, 2.0f)) {
            func_09C9BAF0((UnkObj_A *)this, 0x1a, 1.0f);
        }
        break;
    case 0x3f7:
        if (func_08864348(&this->unk80, 0, 170.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 198.0f)) {
            func_09D1E6E0_em55(this, 0x6, 0x4, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 270.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 292.0f)) {
            func_09D1E6E0_em55(this, 0xa, 0x4, 2.0f, 0x0);
        }
        break;
    case 0x3f8:
        if (func_08864348(&this->unk80, 0, 120.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x2);
        }
        if (func_08864348(&this->unk80, 0, 144.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0xb, 0x26);
        }
        break;
    case 0x3fc:
        if (func_08864348(&this->unk80, 0, 74.0f) || func_08864348(&this->unk80, 0, 178.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 122.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 236.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 288.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x3fe:
        if (func_08864348(&this->unk80, 0, 94.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0x0, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x18);
        }
        break;
    case 0x400:
        if (func_08864348(&this->unk80, 0, 126.0f)) {
            func_09D1E6E0_em55(this, 0x6, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 238.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 338.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x401:
        if (func_08864348(&this->unk80, 0, 34.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 86.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 132.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 184.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x40b:
        if (func_08864348(&this->unk80, 0, 140.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 238.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 340.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 438.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x1);
        }
        break;
    case 0x411:
        {
            /* frame held in a local: puts its load before the 1.0f one */
            f32 t = 170.0f;

            f = 1.0f;
            if (func_08864348(&this->unk80, 0, t)) {
                func_09B65740(D_09C18FD0_game_task, this, 0x1);
            }
        }
        if (func_08864348(&this->unk80, 0, 204.0f)) {
            if (func_08865BAC((UnkObj_A *)this)) {
                Vec pos;
                Vec v;
                f32 ang;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 1100.0f * this->unk220.z;
                ang = 6.2831855f * (360.0f * (f32)this->unk1F4 / 65536.0f / 360.0f);
                rot_yp(&ang, &v);
                pos.x = this->unk200.x + v.x;
                pos.y = this->unk2CC;
                pos.z = this->unk200.z + v.z;
                func_09C9BD10(&pos, (u16)this->unk1F4, 0x11, f, this->unk1E8);
            }
        }
        break;
    case 0x412:
        if (func_08864348(&this->unk80, 0, 82.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0xc);
        }
        if (func_08864348(&this->unk80, 0, 146.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0xd);
        }
        if (func_08864348(&this->unk80, 0, 160.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0xe);
        }
        if (func_08864348(&this->unk80, 0, 166.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0xf);
        }
        if (func_08864348(&this->unk80, 0, 242.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x10);
        }
        if (func_08864348(&this->unk80, 0, 334.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x11);
        }
        if (func_08864348(&this->unk80, 0, 96.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 160.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0x2, 0x26);
        }
        if (func_08864348(&this->unk80, 0, 176.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0x3, 0x27);
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 256.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x12);
        }
        if (func_08864348(&this->unk80, 0, 346.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
            func_09D1E888_em55(this, 0x1e);
        }
        break;
    case 0x413:
        if (func_08864348(&this->unk80, 0, 88.0f)) {
            func_09D1E6E0_em55(this, 0xa, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 148.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09D1E6E0_em55(this, 0x6, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 248.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 380.0f)) {
            func_09C9BAF0((UnkObj_A *)this, 0x19, 1.0f);
        }
        break;
    case 0x414:
        if (frame_scaled(this, 2.0f)) {
            func_09C9BAF0((UnkObj_A *)this, 0x1a, 1.0f);
        }
        break;
    case 0x415:
        if (func_08864348(&this->unk80, 0, 176.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 192.0f)) {
            func_09D1E6E0_em55(this, 0x6, 0x4, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 270.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 278.0f)) {
            func_09D1E6E0_em55(this, 0xa, 0x4, 2.0f, 0x0);
        }
        break;
    case 0x41a:
        if (func_08864348(&this->unk80, 0, 122.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 178.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 236.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 288.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x41c:
        if (func_08864348(&this->unk80, 0, 116.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0x0, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 90.0f)) {
            func_09B65740(D_09C18FD0_game_task, this, 0x19);
        }
        break;
    case 0x41e:
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09D1E6E0_em55(this, 0xa, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 126.0f)) {
            func_09D1E6E0_em55(this, 0x6, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 238.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 338.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x41f:
        if (func_08864348(&this->unk80, 0, 62.0f) || func_08864348(&this->unk80, 0, 188.0f)) {
            func_09D1E6E0_em55(this, 0x1a, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x420:
        if (func_08864348(&this->unk80, 0, 62.0f) || func_08864348(&this->unk80, 0, 188.0f)) {
            func_09D1E6E0_em55(this, 0x12, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x421:
        if (func_08864348(&this->unk80, 0, 62.0f) || func_08864348(&this->unk80, 0, 188.0f)) {
            func_09D1E6E0_em55(this, 0x1e, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x422:
        if (func_08864348(&this->unk80, 0, 62.0f) || func_08864348(&this->unk80, 0, 188.0f)) {
            func_09D1E6E0_em55(this, 0x16, 0x7, 2.0f, 0x0);
        }
        break;
    case 0x423:
        if (func_08864348(&this->unk80, 0, 414.0f)) {
            func_09C8A430(this->unk220.x, (UnkObj_A *)this, 0x0, 0x28);
        }
        break;

    }
}
