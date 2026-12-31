/* func_09D28D98_em40: per-animation frame events. Copies the animation id at
 * +0x324 into +0x792 when it changed and dispatches on it: each case
 * triggers sound/effect calls at given frames. In cases 0x456 and 0x457 the
 * first frame goes through the local t so that its constant is loaded before
 * f (kept in $f20). */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

extern "C" {
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09B65238(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09ACD390(UnkObj_A *, s32, Vec *, f32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C79370(UnkObj_A *, u8, u8, f32);
extern void func_09C79570(Vec *, s32, s32, f32);
extern void func_09C8ABE8(UnkObj_A *, s32, s32, s32, f32, Vec *);
extern void func_09D2C118_em40(Unk09AC46B0 *p, s32 frame, s32 id);
extern void func_09D2C1A8_em40(Unk09AC46B0 *p);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline u8 frame_scaled(Unk089BB798 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(t, &p->unk80, 0);
}

static inline s32 flag20(Unk089BB798 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

static inline s32 window(Unk089BB798 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}
}

void Unk089BB798::vfunc_80() {
    Unk089BB798_790 *s = &this->unk790;
    Vec v;
    f32 f;
    f32 t;

    if (this->unk324[0] != s->unk2) {
        s->unk2 = this->unk324[0];
    }
    switch (s->unk2) {
    case 0x3eb:
        func_09D2C118_em40(this, 0x34, 0x1);
        func_09D2C118_em40(this, 0x74, 0x1);
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x2);
        }
        if (func_08864348(50.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x3);
        }
        if (func_08864348(120.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x4);
        }
        break;
    case 0x3ec:
        if (func_08864348(38.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x3, 0x0);
        }
        if (func_08864348(74.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x2, 0x0);
        }
        break;
    case 0x3ed:
        func_09D2C118_em40(this, 0x3c, 0x1);
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x5);
        }
        if (func_08864348(30.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x6);
        }
        if (flag20(this) && window(this, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x1);
        }
        break;
    case 0x3ee:
        func_09D2C118_em40(this, 0x3c, 0x1);
        if (func_08864348(30.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x7);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x8);
        }
        if (flag20(this) && window(this, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x0);
        }
        break;
    case 0x3ef:
        if (func_08864348(18.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x9);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0xa);
        }
        if (flag20(this)) {
            if (window(this, 2.0f, 18.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x1);
            }
            if (window(this, 20.0f, 70.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x0);
            }
        }
        break;
    case 0x3f0:
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0xb);
        }
        if (func_08864348(18.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0xc);
        }
        if (flag20(this)) {
            if (window(this, 2.0f, 18.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x0);
            }
            if (window(this, 20.0f, 70.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x1);
            }
        }
        break;
    case 0x3f2:
        if (func_08864348(42.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x19);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x1a);
        }
        if (func_08864348(74.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x1a);
        }
        break;
    case 0x3f3:
        if (func_08864348(52.0f, &this->unk80, 0) || func_08864348(104.0f, &this->unk80, 0) || func_08864348(162.0f, &this->unk80, 0)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x2, 0x7);
        }
        break;
    case 0x3f5:
        if (func_08864348(26.0f, &this->unk80, 0) || func_08864348(52.0f, &this->unk80, 0)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x1, 0x7);
        }
        break;
    case 0x3f6:
    case 0x43d:
    case 0x43e:
    case 0x440:
    case 0x441:
        if (flag20(this) && D_089CC438->unk1C % 10 == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 1) + 2));
        }
        break;
    case 0x3f7:
        if ((func_08864348(8.0f, &this->unk80, 0) || func_08864348(86.0f, &this->unk80, 0) || func_08864348(160.0f, &this->unk80, 0)) && this->unk200.y <= this->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if (flag20(this) && (window(this, 70.0f, 84.0f) || window(this, 146.0f, 156.0f) || window(this, 220.0f, 234.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x3f9:
        if (func_08864348(18.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x13);
        }
        if (func_08864348(12.0f, &this->unk80, 0) || func_08864348(72.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x2, 0x0);
        }
        if (func_08864348(40.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x3, 0x0);
        }
        break;
    case 0x3fa:
        if ((func_08864348(42.0f, &this->unk80, 0) || func_08864348(102.0f, &this->unk80, 0) || func_08864348(156.0f, &this->unk80, 0)) && this->unk200.y <= this->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if (flag20(this) && func_08864348(38.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x19, 0x5);
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x19, 0x4);
        }
        break;
    case 0x3fb:
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0xd);
        }
        if (func_08864348(16.0f, &this->unk80, 0)) {
            func_09D2C1A8_em40(this);
        }
        if (flag20(this) && window(this, 18.0f, 44.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x407:
        {
            Vec w;
            w.x = 0.0f;
            w.y = 10.0f;
            w.z = 140.0f;
            func_09ACD390((UnkObj_A *)this, 0x22, &w, 1.6f);
        }
        break;
    case 0x40a:
        {
            Vec w;
            w.x = 0.0f;
            w.y = 10.0f;
            w.z = 140.0f;
            func_09ACD390((UnkObj_A *)this, 0x22, &w, 1.6f);
        }
        break;
    case 0x40c:
        if (func_08864348(50.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x1);
        }
        if (func_08864348(46.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x21);
        }
        break;
    case 0x40e:
        if (func_08864348(148.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0xf);
        }
        if (func_08864348(156.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x0, 0x0);
        }
        break;
    case 0x410:
        if (func_08864348(60.0f, &this->unk80, 0)) {
            func_0886421C(&this->unk80, 0x23);
            func_09C79370((UnkObj_A *)this, 5, 1, 1.0f);
            func_09B65238(D_09C18FD0_game_task, this, 0x16);
        }
        break;
    case 0x411:
        if (this->unk299 == 0xb) {
            if (func_08864348(96.0f, &this->unk80, 0)) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8((UnkObj_A *)this, 1, 0x1E, 0x1B, 1.5f, &v);
            }
            if (func_08864348(100.0f, &this->unk80, 0)) {
                vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8((UnkObj_A *)this, 0, 0x1E, 0x15, 1.5f, &v);
            }
        }
        if (func_08864348(108.0f, &this->unk80, 0)) {
            if (!(this->unk2B8 & 1)) {
                func_09B65238(D_09C18FD0_game_task, this, 0x25);
            } else {
                func_09B65238(D_09C18FD0_game_task, this, 0x28);
            }
        }
        if (func_08864348(104.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if (func_08864348(200.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        break;
    case 0x412:
        func_09D2C118_em40(this, 0x2c, 0x1);
        func_09D2C118_em40(this, 0x49, 0x1);
        if (func_08864348(30.0f, &this->unk80, 0)) {
            if (this->unk299 == 0xc) {
                if (!(this->unk2B8 & 1)) {
                    func_09B65238(D_09C18FD0_game_task, this, 0x27);
                } else {
                    func_09B65238(D_09C18FD0_game_task, this, 0x11);
                }
            } else {
                func_09B65238(D_09C18FD0_game_task, this, 0x11);
            }
        }
        if (flag20(this) && window(this, 6.0f, 38.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x0);
        }
        break;
    case 0x413:
        func_09D2C118_em40(this, 0x2c, 0x1);
        func_09D2C118_em40(this, 0x49, 0x1);
        if (func_08864348(30.0f, &this->unk80, 0)) {
            if (this->unk299 == 0xc) {
                func_09B65238(D_09C18FD0_game_task, this, 0x27);
            } else {
                func_09B65238(D_09C18FD0_game_task, this, 0x11);
            }
        }
        if (flag20(this) && window(this, 6.0f, 38.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, 0x1);
        }
        break;
    case 0x417:
        if (func_08864348(30.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x22);
        }
        break;
    case 0x41b:
        if (flag20(this) && (window(this, 72.0f, 80.0f) || window(this, 132.0f, 140.0f) || window(this, 184.0f, 192.0f))) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x41c:
        if (this->unk298 == 2) {
            if (this->unk299 == 0xc && func_08864348(70.0f, &this->unk80, 0)) {
                UnkObj_A_80_110 *m = func_0886421C(&this->unk80, 0x23);
                Vec w;
                w.x = m->unkD0[12];
                w.y = m->unkD0[13];
                w.z = m->unkD0[14];
                if (func_08865BAC((UnkObj_A *)this) != 0) {
                    func_09C79570(&w, 4, 0, 1.0f);
                }
                func_09B65238(D_09C18FD0_game_task, this, 0x16);
            }
        }
        if (func_08864348(72.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x4, 0x0);
        }
        if (func_08864348(80.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if (func_08864348(84.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x4, 0x1);
        }
        break;
    case 0x421:
        if (func_08864348(12.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x4, 0x0);
        }
        if (func_08864348(30.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x5, 0x0);
        }
        if (func_08864348(28.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x1b);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x1f);
        }
        if (func_08864348(36.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x20);
        }
        break;
    case 0x424:
        if (func_08864348(44.0f, &this->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1b, 0x7);
        }
        if (func_08864348(62.0f, &this->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x16, 0x7);
        }
        if (func_08864348(80.0f, &this->unk80, 0)) {
            func_09C8A430(0.5f, (UnkObj_A *)this, 0x1, 0x80);
        }
        break;
    case 0x425:
        if (func_08864348(24.0f, &this->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1a, 0x7);
        }
        break;
    case 0x429:
        if (func_08864348(20.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x3, 0x80);
        }
        if (func_08864348(128.0f, &this->unk80, 0) || func_08864348(164.0f, &this->unk80, 0)) {
            func_09C8A430(0.6f, (UnkObj_A *)this, 0x3, 0x80);
        }
        if (func_08864348(60.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x80);
        }
        break;
    case 0x42c:
        if (func_08864348(270.0f, &this->unk80, 0)) {
            func_09C8A430(0.9f, (UnkObj_A *)this, 0x12, 0x80);
        }
        break;
    case 0x42d:
        func_09D2C118_em40(this, 0x1a, 0x2);
        if (func_08864348(26.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x12, 0x80);
        }
        break;
    case 0x432:
        func_09D2C118_em40(this, 0x1a, 0x2);
        if (func_08864348(26.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x12, 0x81);
        }
        break;
    case 0x434:
        break;
    case 0x436:
        if (func_08864348(8.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0xb, 0x0);
        }
        break;
    case 0x437:
        if (func_08864348(48.0f, &this->unk80, 0) || func_08864348(106.0f, &this->unk80, 0) || func_08864348(174.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x10);
        }
        break;
    case 0x43c:
        if (func_08864348(42.0f, &this->unk80, 0) || func_08864348(60.0f, &this->unk80, 0) || func_08864348(80.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        break;
    case 0x43f:
        if (frame_scaled(this, 2.0f)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x26);
        }
        break;
    case 0x442:
        if (func_08864348(50.0f, &this->unk80, 0) && this->unk200.y <= this->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x9, 0x0);
            func_09C8A430(1.0f, (UnkObj_A *)this, 0xe, 0x0);
        }
        if (func_08864348(102.0f, &this->unk80, 0) && this->unk200.y <= this->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x9, 0x0);
            func_09C8A430(1.0f, (UnkObj_A *)this, 0xe, 0x0);
        }
        break;
    case 0x443:
        if (func_08864348(34.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x3, 0x0);
        }
        if (func_08864348(70.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x2, 0x0);
        }
        if (func_08864408(96.0f, &this->unk80, 0) && !func_08864408(120.0f, &this->unk80, 0) && D_089CC438->unk1C % 6 == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x12, 0x0);
        }
        if (flag20(this) && D_089CC438->unk1C % 19 == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 1) + 2));
        }
        break;
    case 0x447:
        if (func_08864348(10.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0xb, 0x80);
        }
        if (flag20(this) && window(this, 4.0f, 60.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x448:
        if (flag20(this) && (window(this, 12.0f, 24.0f) || window(this, 46.0f, 90.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x44c:
        if (func_08864348(118.0f, &this->unk80, 0) || func_08864348(164.0f, &this->unk80, 0) || func_08864348(204.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x23);
        }
        if (flag20(this) && (window(this, 54.0f, 250.0f) || window(this, 282.0f, 296.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x44d:
        if (func_08864348(52.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x80);
        }
        if (flag20(this) && (window(this, 10.0f, 68.0f) || window(this, 84.0f, 96.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x44e:
        if (func_08864348(32.0f, &this->unk80, 0) || func_08864348(54.0f, &this->unk80, 0) || func_08864348(74.0f, &this->unk80, 0) || func_08864348(92.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x18);
        }
        if (flag20(this)) {
            if (window(this, 10.0f, 20.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
            if (func_08864348(30.0f, &this->unk80, 0) || func_08864348(54.0f, &this->unk80, 0) || func_08864348(72.0f, &this->unk80, 0) || func_08864348(92.0f, &this->unk80, 0)) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
        }
        break;
    case 0x450:
        if (func_08864348(30.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x17);
        }
        if (func_08864348(18.0f, &this->unk80, 0) || func_08864348(60.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x1a, 0x3);
        }
        if (func_08864348(38.0f, &this->unk80, 0) || func_08864348(80.0f, &this->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)this, 0x14, 0x3);
        }
        if (flag20(this) && window(this, 54.0f, 112.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        break;
    case 0x452:
        if (func_08864348(20.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x12);
        }
        if (func_08864348(50.0f, &this->unk80, 0) || func_08864348(76.0f, &this->unk80, 0) || func_08864348(96.0f, &this->unk80, 0) || func_08864348(116.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x18);
        }
        if (func_08864348(20.0f, &this->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x3, 0x0);
        }
        if (flag20(this)) {
            if (window(this, 24.0f, 42.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
            if (func_08864348(54.0f, &this->unk80, 0) || func_08864348(80.0f, &this->unk80, 0) || func_08864348(100.0f, &this->unk80, 0) || func_08864348(122.0f, &this->unk80, 0)) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
        }
        break;
    case 0x455:
        if (func_08864348(20.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0xe);
        }
        if (func_08864348(20.0f, &this->unk80, 0) || func_08864348(92.0f, &this->unk80, 0) || func_08864348(152.0f, &this->unk80, 0)) {
            func_09C6F370(3.0f, (UnkObj_A *)this, 0x2, 0x7);
        }
        break;
    case 0x456:
        t = 11.0f;
        f = 1.0f;
        if (func_08864348(t, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x4);
        }
        if (func_08864348(39.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x3);
        }
        if (func_08864348(75.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x4);
        }
        if (flag20(this) && (window(this, 54.0f, 250.0f) || window(this, 282.0f, 296.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
        }
        if (func_08864348(20.0f, &this->unk80, 0) || func_08864348(82.0f, &this->unk80, 0)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)this, 1, 0x1E, 0x1B, f, &v);
        }
        if (func_08864348(48.0f, &this->unk80, 0)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)this, 0, 0x1E, 0x15, f, &v);
        }
        break;
    case 0x457:
        t = 20.0f;
        f = 1.0f;
        if (func_08864348(t, &this->unk80, 0) || func_08864348(94.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x29);
            func_09B65238(D_09C18FD0_game_task, this, 0x2a);
        }
        if (func_08864348(7.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x4);
        }
        if (func_08864348(40.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x3);
        }
        if (func_08864348(95.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x4);
        }
        if (func_08864348(190.0f, &this->unk80, 0)) {
            func_09B65238(D_09C18FD0_game_task, this, 0x3);
        }
        if (flag20(this)) {
            if (window(this, 10.0f, 20.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
            if (func_08864348(30.0f, &this->unk80, 0) || func_08864348(54.0f, &this->unk80, 0) || func_08864348(72.0f, &this->unk80, 0) || func_08864348(92.0f, &this->unk80, 0)) {
                func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
        }
        if (func_08864348(24.0f, &this->unk80, 0)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)this, 1, 0x1E, 0x1B, f, &v);
        }
        if (func_08864348(64.0f, &this->unk80, 0)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)this, 0, 0x1E, 0x15, f, &v);
        }
        break;
    }
}
