/* func_09D1B688_em14: per-animation frame events. Copies the animation id at
 * +0x324 into +0x792 when it changed and dispatches on it: each case
 * triggers sound/effect calls at given frames. */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_mtx.h"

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
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09B649D8(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09ACD390(UnkObj_A *, s32, Vec *, f32);
extern void func_09C8A430(UnkObj_A *, s32, s32, f32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C6F4B8(f32 *, s32, f32);
extern void func_09C91548(UnkObj_A *, s32);
extern void func_09C8ABE8(UnkObj_A *, s32, s32, s32, f32, Vec *);
extern void func_09C58D68(UnkObj_A *, s32, s32, s32, Vec *, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
extern void func_09C79370(UnkObj_A *, u8, u8, f32);
extern void func_09CB9A60(Vec *, u16, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_09D26E10_em14(Unk09AC46B0 *p, s32 frame, s32 id);
extern void func_09D26EA0_em14(Unk09AC46B0 *p);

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

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b) {
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vadd.t C000, C000, C010
        sv.q C000, 0(pa)
    }
}

static inline u8 frame_scaled(Unk089BBD80 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}

static inline s32 flag20(Unk089BBD80 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

static inline s32 window(Unk089BBD80 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}
}

void Unk089BBD80::vfunc_80() {
    Unk089BBD80_790 *s = &this->unk790;
    Vec v;
    Vec off;
    Mtx m;
    Vec w1;
    Vec w2;
    f32 g;
    f32 f;

    if (this->unk324[0] != s->unk2) {
        s->unk2 = this->unk324[0];
    }
    switch (s->unk2) {
    case 0x3e9:
        break;
    case 0x3eb:
        if (this->unk280 != 4) {
            func_09D26E10_em14(this, 0x34, 0x1);
            func_09D26E10_em14(this, 0x74, 0x1);
            if (frame_scaled(this, 2.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x2);
            }
            if (func_08864348(&this->unk80, 0, 50.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x3);
            }
            if (func_08864348(&this->unk80, 0, 120.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x4);
            }
        }
        break;
    case 0x3ed:
        if (this->unk280 != 4) {
            func_09D26E10_em14(this, 0x3c, 0x1);
            if (frame_scaled(this, 2.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x5);
            }
            if (func_08864348(&this->unk80, 0, 30.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x6);
            }
            if (flag20(this) && window(this, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x1, 1.0f);
            }
        }
        break;
    case 0x3ee:
        if (this->unk280 != 4) {
            func_09D26E10_em14(this, 0x3c, 0x1);
            if (func_08864348(&this->unk80, 0, 30.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x7);
            }
            if (frame_scaled(this, 2.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x8);
            }
            if (flag20(this) && window(this, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
            }
        }
        break;
    case 0x3ef:
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x9);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0xa);
        }
        if (flag20(this)) {
            if (window(this, 2.0f, 18.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x1, 1.0f);
            }
            if (window(this, 20.0f, 70.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
            }
        }
        break;
    case 0x3f0:
        if (frame_scaled(this, 2.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0xb);
        }
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0xc);
        }
        if (flag20(this)) {
            if (window(this, 2.0f, 18.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
            }
            if (window(this, 20.0f, 70.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x1, 1.0f);
            }
        }
        break;
    case 0x3f2:
        if (func_08864348(&this->unk80, 0, 42.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x19);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 74.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1a);
        }
        break;
    case 0x3f3:
        if (func_08864348(&this->unk80, 0, 52.0f) || func_08864348(&this->unk80, 0, 104.0f) || func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x2, 0x7);
        }
        break;
    case 0x3f4:
        break;
    case 0x3f5:
        if (func_08864348(&this->unk80, 0, 26.0f) || func_08864348(&this->unk80, 0, 52.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x1, 0x7);
        }
        break;
    case 0x3f7:
        if ((func_08864348(&this->unk80, 0, 8.0f) || func_08864348(&this->unk80, 0, 86.0f) || func_08864348(&this->unk80, 0, 160.0f)) && this->unk200.y <= this->unk2CC + 1000.0f) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x0, 1.0f);
        }
        if (flag20(this) && (window(this, 70.0f, 84.0f) || window(this, 146.0f, 156.0f) || window(this, 220.0f, 234.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x3f9:
        if (this->unk280 == 4) {
            if (this->unk29A == D_089CC438->unk6AF0E) {
                vec_set(&v, this->unk200.x, this->unk2A0, this->unk200.z, 1.0f);
                if (D_089CC438->unk1C & 3) {
                    func_09C6F4B8(&v.x, 0x14, 20.0f);
                }
            }
        } else {
            if (this->unk299 == 2 || this->unk299 == 4 || this->unk299 == 0xF || this->unk299 == 0x11) {
                g = 106.0f;
                f = 1.0f;
                if (func_08864348(&this->unk80, 0, g)) {
                    func_09B649D8(D_09C18FD0_game_task, this, 0xE);
                }
            } else {
                g = 106.0f;
                f = 1.0f;
                if (func_08864348(&this->unk80, 0, g)) {
                    func_09B649D8(D_09C18FD0_game_task, this, 0x22);
                }
            }
            if (func_08864348(&this->unk80, 0, 100.0f) || func_08864348(&this->unk80, 0, 154.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x2, 0x0, f);
            }
            if (func_08864348(&this->unk80, 0, 88.0f) || func_08864348(&this->unk80, 0, 132.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x3, 0x0, f);
            }
            if (flag20(this)) {
                if (func_08864348(&this->unk80, 0, g) || func_08864348(&this->unk80, 0, 132.0f) || func_08864348(&this->unk80, 0, 158.0f)) {
                    func_09C8A430((UnkObj_A *)this, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 0x1) + 2), f);
                }
                if (window(this, 4.0f, 50.0f) && (D_089CC438->unk1C & 3) == 0) {
                    func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, f);
                }
            }
        }
        break;
    case 0x3fa:
        if ((func_08864348(&this->unk80, 0, 74.0f) || func_08864348(&this->unk80, 0, 140.0f) || func_08864348(&this->unk80, 0, 194.0f) || func_08864348(&this->unk80, 0, 240.0f)) && this->unk200.y <= this->unk2CC + 1000.0f) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x0, 1.0f);
        }
        if (flag20(this)) {
            if (window(this, 10.0f, 64.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
            }
            if (window(this, 136.0f, 140.0f) || window(this, 188.0f, 192.0f) || window(this, 136.0f, 234.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
            }
        }
        break;
    case 0x3fb:
        if (frame_scaled(this, 2.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0xd);
        }
        if (func_08864348(&this->unk80, 0, 16.0f)) {
            func_09D26EA0_em14(this);
        }
        if (flag20(this)) {
            if (func_08864348(&this->unk80, 0, 14.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x19, 0x2, 1.0f);
                func_09C8A430((UnkObj_A *)this, 0x19, 0x3, 1.0f);
            }
            if (window(this, 18.0f, 44.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
            }
        }
        break;
    case 0x405:
        break;
    case 0x407:
        w1.x = 0.0f;
        w1.y = 10.0f;
        w1.z = 140.0f;
        func_09ACD390((UnkObj_A *)this, 0x22, &w1, 1.6f);
        break;
    case 0x408:
    case 0x409:
        break;
    case 0x40a:
        w2.x = 0.0f;
        w2.y = 10.0f;
        w2.z = 140.0f;
        func_09ACD390((UnkObj_A *)this, 0x22, &w2, 1.6f);
        break;
    case 0x40c:
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1);
        }
        if (func_08864348(&this->unk80, 0, 46.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1f);
        }
        break;
    case 0x40d:
        break;
    case 0x40e:
        if (func_08864348(&this->unk80, 0, 148.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0xf);
        }
        if (func_08864348(&this->unk80, 0, 156.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x0, 0x0, 1.0f);
        }
        break;
    case 0x40f:
        break;
    case 0x412:
        func_09D26E10_em14(this, 0x2c, 0x1);
        func_09D26E10_em14(this, 0x49, 0x1);
        if (func_08864348(&this->unk80, 0, 30.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x11);
        }
        if (flag20(this) && window(this, 6.0f, 38.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
        }
        break;
    case 0x41b:
        {
            f32 t = 54.0f;

            f = 1.0f;
            if (func_08864348(&this->unk80, 0, t)) {
                func_09C8A430((UnkObj_A *)this, 2, 2, 0.8f);
            }
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1B);
        }
        if (func_08864348(&this->unk80, 0, 168.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1B);
        }
        if (func_08864348(&this->unk80, 0, 56.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1C);
        }
        if (!(this->unk2B8 & 1)) {
            if (func_08864348(&this->unk80, 0, 104.0f) == 1) {
                vec_set(&v, 0.0f, 0.0f, -300.0f * this->unk220.z, 0.0f);
                func_09C8ABE8((UnkObj_A *)this, 1, 0x1E, 0x2C, 1.5f, &v);
            }
        }
        if (flag20(this) && (window(this, 156.0f, 248.0f) || window(this, 276.0f, 346.0f))) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, f);
        }
        break;
    case 0x41e:
        if (func_08864348(&this->unk80, 0, 102.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x12);
        }
        if (flag20(this) && window(this, 16.0f, 26.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x424:
        if (func_08864348(&this->unk80, 0, 44.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1b, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 62.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x16, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x80, 0.6f);
        }
        break;
    case 0x425:
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1a, 0x7);
        }
        break;
    case 0x426:
    case 0x427:
    case 0x428:
        break;
    case 0x429:
        if (func_08864348(&this->unk80, 0, 20.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x3, 0x80, 1.0f);
        }
        if (func_08864348(&this->unk80, 0, 128.0f) || func_08864348(&this->unk80, 0, 164.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x3, 0x80, 0.6f);
        }
        if (func_08864348(&this->unk80, 0, 60.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x80, 1.0f);
        }
        break;
    case 0x42c:
        if (func_08864348(&this->unk80, 0, 268.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x0, 0x0, 0.9f);
        }
        break;
    case 0x42a:
    case 0x42b:
        break;
    case 0x42d:
        func_09D26E10_em14(this, 0x1a, 0x2);
        if (func_08864348(&this->unk80, 0, 26.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x12, 0x80, 1.0f);
        }
        break;
    case 0x42e:
    case 0x433:
    case 0x42f:
    case 0x430:
        break;
    case 0x431:
        func_09D26E10_em14(this, 0x1a, 0x2);
        if (func_08864408(28.0f, &this->unk80, 0) && !func_08864408(52.0f, &this->unk80, 0) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0xa, 0x80, 1.0f);
        }
        break;
    case 0x432:
        func_09D26E10_em14(this, 0x1a, 0x2);
        if (func_08864348(&this->unk80, 0, 26.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x12, 0x81, 1.0f);
        }
        break;
    case 0x434:
    case 0x435:
        break;
    case 0x436:
        if (func_08864348(&this->unk80, 0, 8.0f)) {
            func_09C8A430((UnkObj_A *)this, 0xb, 0x0, 1.0f);
        }
        break;
    case 0x438:
    case 0x439:
    case 0x43a:
    case 0x43b:
    case 0x442:
        break;
    case 0x448:
        if (flag20(this) && (window(this, 12.0f, 24.0f) || window(this, 46.0f, 90.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x449:
    case 0x44a:
        break;
    case 0x44c:
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x16);
        }
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x2, 0x6, 1.8f);
        }
        if (window(this, 40.0f, 80.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C6F370(7.0f, (UnkObj_A *)this, 0x2, 0x3);
        }
        if (flag20(this)) {
            if (func_08864348(&this->unk80, 0, 22.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x19, 0x2, 1.0f);
                func_09C8A430((UnkObj_A *)this, 0x19, 0x3, 1.0f);
            }
            if (window(this, 72.0f, 116.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
            }
        }
        break;
    case 0x44f:
        func_09D26E10_em14(this, 0x68, 0x4);
        if (frame_scaled(this, 2.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x20);
        }
        if (func_08864348(&this->unk80, 0, 20.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x2, 0x0, 1.2f);
        }
        if (func_08864348(&this->unk80, 0, 82.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x3, 0x0, 1.2f);
        }
        if (func_08864348(&this->unk80, 0, 104.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x0, 1.0f);
        }
        if (window(this, 40.0f, 62.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0xf, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 18.0f) || func_08864348(&this->unk80, 0, 22.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x9, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 148.0f) || func_08864348(&this->unk80, 0, 160.0f) || func_08864348(&this->unk80, 0, 172.0f) || func_08864348(&this->unk80, 0, 184.0f)) {
            func_09C6F370(6.0f, (UnkObj_A *)this, 0x29, 0x3);
        }
        if (!(this->unk2B8 & 0x1) && func_08864348(&this->unk80, 0, 180.0f)) {
            func_09C6F370(0.7f, (UnkObj_A *)this, 0x2a, 0x13);
        }
        break;
    case 0x450:
        func_09D26E10_em14(this, 0x2, 0x5);
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x15);
        }
        if (func_08864348(&this->unk80, 0, 40.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x21);
        }
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09C6F370(1.4f, (UnkObj_A *)this, 0x22, 0x13);
            if (func_08865BAC((UnkObj_A *)this)) {
                func_08865F24((UnkObj_A *)this, &v, 0x22);
                v.y = this->unk2CC;
                func_09CB9A60(&v, *(u16 *)&this->unk1F4, 1.0f);
            }
        }
        if (flag20(this) && (window(this, 12.0f, 36.0f) || window(this, 66.0f, 130.0f) || window(this, 168.0f, 204.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x451:
        func_09D26E10_em14(this, 0xc, 0x3);
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09C6F370(1.4f, (UnkObj_A *)this, 0x2, 0x13);
            if (func_08865BAC((UnkObj_A *)this)) {
                func_08865F24((UnkObj_A *)this, &v, 0x2);
                v.y = this->unk2CC;
                func_09CB9A60(&v, *(u16 *)&this->unk1F4, 1.0f);
            }
        }
        break;
    case 0x452:
        break;
    case 0x453:
        if (func_08864348(&this->unk80, 0, 50.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x10);
        }
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1a, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 44.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x14, 0x3);
        }
        if (flag20(this) && (window(this, 8.0f, 24.0f) || window(this, 136.0f, 172.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x454:
        if (func_08864348(&this->unk80, 0, 46.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x14);
        }
        if (func_08864348(&this->unk80, 0, 94.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1d);
        }
        if (!(this->unk2B8 & 0x1)) {
            if (func_08864348(&this->unk80, 0, 54.0f)) {
                func_09C6F370(4.0f, (UnkObj_A *)this, 0x2b, 0x7);
            }
            if (func_08864348(&this->unk80, 0, 104.0f)) {
                func_09C6F370(6.0f, (UnkObj_A *)this, 0x2b, 0x7);
            }
        }
        break;
    case 0x455:
        if (func_08864348(&this->unk80, 0, 54.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x1e);
        }
        if (func_08864348(&this->unk80, 0, 54.0f)) {
            func_09C6F370(2.0f, (UnkObj_A *)this, 0x1a, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 52.0f)) {
            func_09C6F370(2.0f, (UnkObj_A *)this, 0x14, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 56.0f)) {
            func_09C6F370(2.0f, (UnkObj_A *)this, 0x14, 0x3);
        }
        break;
    case 0x456:
        {
            f32 t = 70.0f;

            f = 1.0f;
            if (func_08864348(&this->unk80, 0, t)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x23);
            }
        }
        if (this->unk299 == 0x23) {
            if (func_08864348(&this->unk80, 0, 70.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x24);
            }
        } else {
            if (func_08864348(&this->unk80, 0, 70.0f)) {
                func_09B649D8(D_09C18FD0_game_task, this, 0x25);
            }
        }
        if (func_08864348(&this->unk80, 0, 73.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x8);
        }
        if (func_08864348(&this->unk80, 0, 66.0f) == 1) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)this, 1, 0x1E, 0x1C, f, &v);
        }
        break;
    case 0x457:
        if (func_08864348(&this->unk80, 0, 112.0f)) {
            switch (this->unk1E8) {
            case 0xE:
            case 0x1A:
                if (this->unk298 != 6) {
                    func_09B649D8(D_09C18FD0_game_task, this, 0x13);
                }
                break;
            case 0x2B:
            case 0x2C:
                func_09B649D8(D_09C18FD0_game_task, this, 0x26);
                break;
            }
            func_09C79370((UnkObj_A *)this, 5, 6, 1.0f);
        }
        break;
    case 0x459:
        break;
    case 0x45a:
        func_09D26E10_em14(this, 0x4, 0x3);
        func_09D26E10_em14(this, 0x68, 0x0);
        if (frame_scaled(this, 2.0f)) {
            off.y = 30.0f;
            off.z = 100.0f;
            off.x = 0.0f;
            mtx_copy(&m, func_08865F68((UnkObj_A *)this, 0x27));
            vec_xform(&m, &off, &off);
            func_08865F24((UnkObj_A *)this, &v, 0x27);
            vec_add(&v, &off);
            func_09C58D68((UnkObj_A *)this, 0, 9, 0, &v, 1.0f);
            func_09C58D68((UnkObj_A *)this, 0, 9, 1, &v, 1.0f);
            func_09C6F590((UnkObj_A *)this, &this->unk200, 0x22, 10.0f);
        }
        if ((D_089CC438->unk1C & 0x1F) == 0) {
            func_09C91548((UnkObj_A *)this, 2);
        }
        break;
    case 0x45b:
        if (func_08864348(&this->unk80, 0, 68.0f)) {
            func_09C91548((UnkObj_A *)this, 0x2);
        }
        break;
    case 0x45c:
        func_09D26E10_em14(this, 0x2c, 0x1);
        func_09D26E10_em14(this, 0x49, 0x1);
        if (func_08864348(&this->unk80, 0, 30.0f)) {
            func_09B649D8(D_09C18FD0_game_task, this, 0x25);
        }
        if (flag20(this) && window(this, 6.0f, 38.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
        }
        break;
    }
}
