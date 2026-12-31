/* func_09D1BBC0_em02: per-animation frame events. Copies the animation id at
 * +0x324 into +0x792 when it changed, runs func_09D26308_em02 and dispatches
 * on the id: each case triggers sound/effect calls at given frames. */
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
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09B63270(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09C79370(UnkObj_A *, u8, u8, f32);
extern void func_09C9BAF8(Unk09AC46B0 *, s32, f32, u8);
extern void func_09D26280_em02(Unk09AC46B0 *p);
extern void func_09D26308_em02(Unk09AC46B0 *p);
extern void func_09D26460_em02(Unk09AC46B0 *);
extern void func_09D26468_em02(Unk09AC46B0 *p, s32 frame, s32 id);

static inline u8 frame_scaled(Unk089BE6B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}


static inline s32 window(Unk089BE6B0 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

#define NEAR(p) ((p)->unk200.y <= 1000.0f + (p)->unk2CC)
}

void Unk089BE6B0::vfunc_80() {
    Unk089BE6B0_790 *s = &this->unk790;

    if (this->unk324[0] != s->unk2) {
        s->unk2 = this->unk324[0];
    }
    func_09D26308_em02(this);
    switch (s->unk2) {
    case 0x3e9:
        if (window(this, 28.0f, 80.0f) || window(this, 278.0f, 490.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3ea:
        func_09D26468_em02(this, 0xe, 0x2);
        func_09D26468_em02(this, 0x54, 0x2);
        if (frame_scaled(this, 2.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x5);
        }
        if (func_08864348(&this->unk80, 0, 54.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x6);
        }
        if (func_08864348(&this->unk80, 0, 130.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 116.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0xa, 0x14);
        }
        if (func_08864348(&this->unk80, 0, 46.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x6, 0x14);
        }
        if (window(this, 34.0f, 52.0f) || window(this, 108.0f, 130.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3eb:
        func_09D26468_em02(this, 0x1a, 0x2);
        func_09D26468_em02(this, 0x60, 0x2);
        if (func_08864348(&this->unk80, 0, 4.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x8);
        }
        if (func_08864348(&this->unk80, 0, 56.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x9);
        }
        if (func_08864348(&this->unk80, 0, 60.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x17);
        }
        if (func_08864348(&this->unk80, 0, 20.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x6, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 94.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0xa, 0x7);
        }
        if (window(this, 6.0f, 24.0f)) {
            func_09D26280_em02(this);
        }
        if (window(this, 46.0f, 70.0f) || window(this, 110.0f, 162.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3ec:
        func_09D26468_em02(this, 0x20, 0x2);
        func_09D26468_em02(this, 0x5e, 0x2);
        if (func_08864348(&this->unk80, 0, 4.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0xa);
        }
        if (func_08864348(&this->unk80, 0, 56.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0xb);
        }
        if (func_08864348(&this->unk80, 0, 60.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x17);
        }
        if (func_08864348(&this->unk80, 0, 20.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0xa, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 94.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x6, 0x7);
        }
        if (window(this, 6.0f, 24.0f)) {
            func_09D26280_em02(this);
        }
        if (window(this, 46.0f, 70.0f) || window(this, 110.0f, 162.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3ed:
        func_09D26468_em02(this, 0x10, 0x2);
        func_09D26468_em02(this, 0x1c, 0x2);
        func_09D26468_em02(this, 0x2c, 0x2);
        func_09D26468_em02(this, 0x70, 0x5);
        if (func_08864348(&this->unk80, 0, 38.0f)) {
            if (this->unk1E8 == 0x47) {
                func_09B63270(D_09C18FD0_game_task, this, 0x23);
            } else {
                func_09B63270(D_09C18FD0_game_task, this, 0xc);
            }
        }
        if (func_08864348(&this->unk80, 0, 36.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x1e, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 38.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x19, 0x7);
        }
        if (window(this, 66.0f, 112.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3ef:
        func_09D26468_em02(this, 0x1a, 0x2);
        func_09D26468_em02(this, 0x26, 0x2);
        func_09D26468_em02(this, 0x3c, 0x2);
        func_09D26468_em02(this, 0x58, 0x2);
        func_09D26468_em02(this, 0x7e, 0x2);
        func_09D26468_em02(this, 0x84, 0x2);
        if (func_08864348(&this->unk80, 0, 24.0f) || func_08864348(&this->unk80, 0, 28.0f) || func_08864348(&this->unk80, 0, 86.0f) || func_08864348(&this->unk80, 0, 90.0f)) {
            func_09C6F370(2.2f, (UnkObj_A *)this, 0x19, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 36.0f) || func_08864348(&this->unk80, 0, 40.0f) || func_08864348(&this->unk80, 0, 96.0f) || func_08864348(&this->unk80, 0, 100.0f)) {
            func_09C6F370(2.2f, (UnkObj_A *)this, 0xa, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 58.0f) || func_08864348(&this->unk80, 0, 62.0f) || func_08864348(&this->unk80, 0, 126.0f) || func_08864348(&this->unk80, 0, 130.0f)) {
            func_09C6F370(2.2f, (UnkObj_A *)this, 0x1e, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 66.0f) || func_08864348(&this->unk80, 0, 70.0f) || func_08864348(&this->unk80, 0, 130.0f) || func_08864348(&this->unk80, 0, 134.0f)) {
            func_09C6F370(2.2f, (UnkObj_A *)this, 0x6, 0x3);
        }
        if (window(this, 12.0f, 40.0f) || window(this, 76.0f, 106.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3ee:
        if (func_08864348(&this->unk80, 0, 32.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x21);
        }
        if (func_08864348(&this->unk80, 0, 114.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x22);
        }
        break;
    case 0x3f0:
        func_09D26468_em02(this, 0x5a, 0x2);
        if (window(this, 20.0f, 70.0f) || window(this, 84.0f, 140.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3f1:
        if (func_08864348(&this->unk80, 0, 196.0f) || func_08864348(&this->unk80, 0, 250.0f) || func_08864348(&this->unk80, 0, 316.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x18);
        }
        if ((func_08864348(&this->unk80, 0, 38.0f) || func_08864348(&this->unk80, 0, 90.0f)) && NEAR(this)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if ((func_08864348(&this->unk80, 0, 138.0f) || func_08864348(&this->unk80, 0, 196.0f) || func_08864348(&this->unk80, 0, 256.0f) || func_08864348(&this->unk80, 0, 322.0f) || func_08864348(&this->unk80, 0, 394.0f)) && NEAR(this)) {
            func_09C8A430(1.2f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if (window(this, 6.0f, 34.0f) || window(this, 84.0f, 92.0f) || window(this, 124.0f, 130.0f) || window(this, 178.0f, 198.0f) || window(this, 252.0f, 284.0f) || window(this, 312.0f, 328.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3f2:
        if (func_08864348(&this->unk80, 0, 32.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x19);
        }
        if ((func_08864348(&this->unk80, 0, 40.0f) || func_08864348(&this->unk80, 0, 110.0f)) && NEAR(this)) {
            func_09C8A430(1.2f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if (window(this, 44.0f, 68.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3f3:
        if (func_08864348(&this->unk80, 0, 122.0f) || func_08864348(&this->unk80, 0, 164.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x1a);
        }
        if ((func_08864348(&this->unk80, 0, 42.0f) || func_08864348(&this->unk80, 0, 102.0f) || func_08864348(&this->unk80, 0, 156.0f)) && NEAR(this)) {
            func_09C8A430(1.2f, (UnkObj_A *)this, 0x1, 0x0);
        }
        break;
    case 0x3f4:
        func_09D26468_em02(this, 0x12, 0x2);
        func_09D26468_em02(this, 0x28, 0x2);
        func_09D26468_em02(this, 0x86, 0x5);
        if (func_08864348(&this->unk80, 0, 26.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0xd);
        }
        if (func_08864348(&this->unk80, 0, 40.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0xe);
        }
        if (func_08864348(&this->unk80, 0, 42.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 190.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x19, 0x7);
        }
        if (window(this, 68.0f, 118.0f) || window(this, 160.0f, 252.0f) || window(this, 298.0f, 330.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x3f5:
        if ((window(this, 10.0f, 32.0f) || window(this, 54.0f, 72.0f) || window(this, 158.0f, 212.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x11);
        }
        break;
    case 0x3f6:
        if ((window(this, 10.0f, 32.0f) || window(this, 54.0f, 72.0f) || window(this, 158.0f, 212.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x11);
        }
        break;
    case 0x3f7:
        func_09D26468_em02(this, 0x26, 0x2);
        func_09D26468_em02(this, 0x56, 0x2);
        func_09D26468_em02(this, 0xf4, 0x2);
        func_09D26468_em02(this, 0x124, 0x2);
        if (func_08864348(&this->unk80, 0, 80.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x3);
        }
        if (func_08864348(&this->unk80, 0, 70.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x16);
        }
        break;
    case 0x3f8:
        if (window(this, 98.0f, 130.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x12);
        }
        if (func_08864348(&this->unk80, 0, 34.0f) || func_08864348(&this->unk80, 0, 112.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x14);
        }
        break;
    case 0x3fa:
        func_09D26468_em02(this, 0x14, 0x2);
        func_09D26468_em02(this, 0x92, 0x2);
        if (this->unk1E8 == 0x2) {
            if (func_08864348(&this->unk80, 0, 48.0f)) {
                func_09B63270(D_09C18FD0_game_task, this, 0x4);
            }
        } else {
            if (func_08864348(&this->unk80, 0, 38.0f)) {
                func_09B63270(D_09C18FD0_game_task, this, 0x1c);
            }
            if (func_08864348(&this->unk80, 0, 34.0f)) {
                func_09B63270(D_09C18FD0_game_task, this, 0x1d);
            }
            if ((this->unk1E8 == 0x47) && func_08864348(&this->unk80, 0, 34.0f)) {
                func_09C9BAF8(this, 0x28, 0.4f, 0x1);
            }
            if (func_08864348(&this->unk80, 0, 46.0f)) {
                func_09C8A430(0.3f, (UnkObj_A *)this, 0xa, 0x8b);
            }
            if (func_08864348(&this->unk80, 0, 52.0f)) {
                func_09C8A430(0.3f, (UnkObj_A *)this, 0xa, 0x8b);
            }
            if (func_08864348(&this->unk80, 0, 58.0f)) {
                func_09C8A430(0.3f, (UnkObj_A *)this, 0xa, 0x8b);
            }
        }
        break;
    case 0x411:
        func_09D26468_em02(this, 0x14, 0x2);
        func_09D26468_em02(this, 0x92, 0x2);
        if (this->unk1E8 == 0x2) {
            if (func_08864348(&this->unk80, 0, 48.0f)) {
                func_09B63270(D_09C18FD0_game_task, this, 0x4);
            }
        } else {
            if (this->unk1E8 == 0x24) {
                if (func_08864348(&this->unk80, 0, 38.0f)) {
                    func_09B63270(D_09C18FD0_game_task, this, 0x1c);
                }
                if (func_08864348(&this->unk80, 0, 34.0f)) {
                    func_09B63270(D_09C18FD0_game_task, this, 0x1d);
                }
            } else {
                if (func_08864348(&this->unk80, 0, 38.0f)) {
                    func_09B63270(D_09C18FD0_game_task, this, 0x1f);
                }
                if (func_08864348(&this->unk80, 0, 34.0f)) {
                    func_09B63270(D_09C18FD0_game_task, this, 0x20);
                }
            }
            if ((this->unk1E8 == 0x47) && func_08864348(&this->unk80, 0, 34.0f)) {
                func_09C9BAF8(this, 0x28, 0.4f, 0x2);
            }
            if (func_08864348(&this->unk80, 0, 46.0f)) {
                func_09C8A430(0.3f, (UnkObj_A *)this, 0xa, 0xb0);
            }
            if (func_08864348(&this->unk80, 0, 52.0f)) {
                func_09C8A430(0.3f, (UnkObj_A *)this, 0xa, 0xb0);
            }
            if (func_08864348(&this->unk80, 0, 58.0f)) {
                func_09C8A430(0.3f, (UnkObj_A *)this, 0xa, 0xb0);
            }
        }
        break;
    case 0x3fb:
        func_09D26468_em02(this, 0x44, 0x2);
        func_09D26468_em02(this, 0x118, 0x2);
        if (func_08864348(&this->unk80, 0, 60.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x1);
        }
        break;
    case 0x3fc:
        func_09D26468_em02(this, 0x12, 0x2);
        func_09D26468_em02(this, 0xbe, 0x2);
        break;
    case 0x3fd:
        func_09D26468_em02(this, 0x1a, 0x2);
        func_09D26468_em02(this, 0x2e, 0x2);
        func_09D26468_em02(this, 0x42, 0x2);
        func_09D26468_em02(this, 0xc2, 0x2);
        func_09D26468_em02(this, 0x120, 0x2);
        if (func_08864348(&this->unk80, 0, 64.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x1e, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 66.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x19, 0x7);
        }
        break;
    case 0x3fe:
        func_09D26468_em02(this, 0x20, 0x2);
        func_09D26468_em02(this, 0x3a, 0x2);
        func_09D26468_em02(this, 0xaa, 0x2);
        if (func_08864348(&this->unk80, 0, 52.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x19, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 58.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x1e, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0xa, 0x7);
        }
        break;
    case 0x3ff:
        func_09D26468_em02(this, 0x20, 0x2);
        func_09D26468_em02(this, 0x44, 0x2);
        func_09D26468_em02(this, 0xa0, 0x2);
        if (func_08864348(&this->unk80, 0, 52.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x1e, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 58.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x19, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 162.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x6, 0x7);
        }
        break;
    case 0x400:
        func_09D26468_em02(this, 0x14, 0x2);
        func_09D26468_em02(this, 0x82, 0x2);
        func_09D26468_em02(this, 0x11c, 0x2);
        func_09D26468_em02(this, 0x140, 0x2);
        func_09D26468_em02(this, 0x15e, 0x2);
        func_09D26468_em02(this, 0x238, 0x2);
        func_09D26468_em02(this, 0x2ac, 0x2);
        if (func_08864348(&this->unk80, 0, 314.0f)) {
            func_09C8A430(1.2f, (UnkObj_A *)this, 0x0, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 418.0f)) {
            func_09C8A430(0.9f, (UnkObj_A *)this, 0x1, 0x0);
        }
        break;
    case 0x402:
        func_09D26468_em02(this, 0xc, 0x2);
        func_09D26468_em02(this, 0x20, 0x2);
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09C8A430(1.2f, (UnkObj_A *)this, 0x0, 0x1);
        }
        break;
    case 0x403:
        func_09D26468_em02(this, 0x2e, 0x5);
        if (func_08864348(&this->unk80, 0, 46.0f) || func_08864348(&this->unk80, 0, 112.0f) || func_08864348(&this->unk80, 0, 320.0f)) {
            func_09C8A430(0.6f, (UnkObj_A *)this, 0x1, 0x80);
        }
        break;
    case 0x404:
        func_09D26468_em02(this, 0xdc, 0x2);
        if (func_08864348(&this->unk80, 0, 216.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x1e, 0x7);
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x19, 0x7);
        }
        break;
    case 0x405:
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09C8A430(1.2f, (UnkObj_A *)this, 0x0, 0x0);
        }
        break;
    case 0x406:
        if (window(this, 190.0f, 198.0f)) {
            func_09D26280_em02(this);
        }
        break;
    case 0x407:
        if (window(this, 10.0f, 70.0f) || window(this, 114.0f, 122.0f)) {
            func_09D26280_em02(this);
        }
        if (func_08864348(&this->unk80, 0, 36.0f) || func_08864348(&this->unk80, 0, 122.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x13);
        }
        break;
    case 0x408:
        if (((this->unk298 != 0x6) || (this->unk299 != 0)) && ((this->unk298 != 0x6) || (this->unk299 != 0x5)) && ((this->unk298 != 0x6) || (this->unk299 != 0x3)) && func_08864348(&this->unk80, 0, 66.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x10);
            func_09C79370((UnkObj_A *)this, 0x5, 0x3, 1.0f);
        }
        break;
    case 0x409:
        if (func_08864348(&this->unk80, 0, 66.0f)) {
            func_09C6F370(8.0f, (UnkObj_A *)this, 0x1f, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 76.0f) || func_08864348(&this->unk80, 0, 252.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x1b);
        }
        if ((window(this, 124.0f, 132.0f) || window(this, 154.0f, 170.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x40a:
        func_09D26468_em02(this, 0xf2, 0x2);
        if (func_08864348(&this->unk80, 0, 242.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x1e, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 244.0f)) {
            func_09C6F370(1.2f, (UnkObj_A *)this, 0x19, 0x7);
        }
        break;
    case 0x40b:
        if (func_08864348(&this->unk80, 0, 68.0f)) {
            func_09B63270(D_09C18FD0_game_task, this, 0x1e);
        }
        if (func_08864348(&this->unk80, 0, 34.0f) && NEAR(this)) {
            func_09C8A430(3.0f, (UnkObj_A *)this, 0x13, 0x0);
        }
        break;
    case 0x40c:
        if (window(this, 30.0f, 70.0f) && NEAR(this) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)this, 0xa, 0x80);
        }
        if (func_08864348(&this->unk80, 0, 96.0f) && NEAR(this)) {
            func_09C8A430(2.0f, (UnkObj_A *)this, 0xb, 0x0);
        }
        break;
    case 0x40d:
        if (func_08864348(&this->unk80, 0, 52.0f) && NEAR(this)) {
            func_09C8A430(1.5f, (UnkObj_A *)this, 0x1, 0x0);
        }
        break;
    case 0x410:
        if (NEAR(this) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430(0.8f, (UnkObj_A *)this, 0xa, 0x80);
        }
        break;
    case 0x3f9:
    default:
        func_09D26460_em02(this);
        break;
    case 0x401:
    case 0x40e:
    case 0x40f:
        break;
    }
}
