/* unit_09D1B2C8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B2C8_em15.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

extern "C" {
/* func_09D1B2C8_em15: per-animation frame events. Copies the animation id at
 * +0x324 into +0x792 when it changed and dispatches on it: each case
 * triggers sound/effect calls at given frames. */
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
extern void func_09ACD390(UnkObj_A *, s32, Vec *, f32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09B64840(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09C5B8E0(Unk09AC46B0 *, s32);
extern void func_09C5BAB8(Unk09AC46B0 *, s32, f32, s32, s32);
extern void func_09C6F220(Unk09AC46B0 *, s32, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C79370(UnkObj_A *, u8, u8, f32);
extern void func_09C8A430(UnkObj_A *, s32, s32, f32);
extern void func_09D27928_em15(Unk09AC46B0 *p, s32 frame, s32 id);
extern void func_09D279B8_em15(Unk09AC46B0 *p);

static inline u8 frame_scaled(Unk089BBC84 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}

static inline s32 flag20(Unk089BBC84 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

static inline s32 window(Unk089BBC84 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

#define NEAR(p) ((p)->unk200.y <= (p)->unk2CC + 1000.0f)
}

void Unk089BBC84::vfunc_80() {
    Unk089BBC84_790 *s = &this->unk790;
    Vec v1;
    Vec v2;
    f32 f;

    if (this->unk324[0] != s->unk2) {
        s->unk2 = this->unk324[0];
    }
    switch (s->unk2) {
    case 0x3eb:
        if (this->unk298 != 0x3) {
            func_09D27928_em15(this, 0x34, 0x1);
            func_09D27928_em15(this, 0x74, 0x1);
            if (frame_scaled(this, 2.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x14);
            }
            if (func_08864348(&this->unk80, 0, 50.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x15);
            }
            if (func_08864348(&this->unk80, 0, 104.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x16);
            }
            if (func_08864348(&this->unk80, 0, 162.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x15);
            }
            if (func_08864348(&this->unk80, 0, 218.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x17);
            }
        } else {
            func_09D27928_em15(this, 0x34, 0x1);
            func_09D27928_em15(this, 0x74, 0x1);
        }
        break;
    case 0x3ed:
        func_09D27928_em15(this, 0x3c, 0x1);
        if (frame_scaled(this, 2.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x5);
        }
        if (func_08864348(&this->unk80, 0, 30.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x6);
        }
        if (flag20(this) && window(this, 2.0f, 78.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, 0x1, 1.0f);
        }
        break;
    case 0x3ee:
        func_09D27928_em15(this, 0x3c, 0x1);
        if (func_08864348(&this->unk80, 0, 30.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x7);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x8);
        }
        if (flag20(this) && window(this, 2.0f, 78.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
        }
        break;
    case 0x3ef:
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x9);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0xa);
        }
        if (flag20(this)) {
            if (window(this, 2.0f, 18.0f) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x1, 1.0f);
            }
            if (window(this, 20.0f, 70.0f) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
            }
        }
        break;
    case 0x3f0:
        if (frame_scaled(this, 2.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0xb);
        }
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0xc);
        }
        if (flag20(this)) {
            if (window(this, 2.0f, 18.0f) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x0, 1.0f);
            }
            if (window(this, 20.0f, 70.0f) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, 0x1, 1.0f);
            }
        }
        break;
    case 0x3f2:
        if (func_08864348(&this->unk80, 0, 42.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x19);
        }
        if (frame_scaled(this, 2.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x1a);
        }
        if (func_08864348(&this->unk80, 0, 74.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x1a);
        }
        break;
    case 0x3f3:
        if ((func_08864348(&this->unk80, 0, 52.0f) || func_08864348(&this->unk80, 0, 104.0f) || func_08864348(&this->unk80, 0, 162.0f)) && NEAR(this)) {
            func_09C6F370(5.0f, (UnkObj_A *)this, 0x2, 0x7);
        }
        break;
    case 0x3f7:
        if ((func_08864348(&this->unk80, 0, 8.0f) || func_08864348(&this->unk80, 0, 86.0f) || func_08864348(&this->unk80, 0, 160.0f)) && NEAR(this)) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x0, 1.0f);
        }
        if (flag20(this) && (window(this, 70.0f, 84.0f) || window(this, 146.0f, 156.0f) || window(this, 220.0f, 234.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x3fa:
        if ((func_08864348(&this->unk80, 0, 42.0f) || func_08864348(&this->unk80, 0, 102.0f) || func_08864348(&this->unk80, 0, 156.0f)) && NEAR(this)) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x0, 1.0f);
        }
        if (flag20(this) && func_08864348(&this->unk80, 0, 38.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x19, 0x5, 1.0f);
            func_09C8A430((UnkObj_A *)this, 0x19, 0x4, 1.0f);
        }
        break;
    case 0x3fb:
        if (frame_scaled(this, 2.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0xd);
        }
        if (func_08864348(&this->unk80, 0, 16.0f)) {
            func_09D279B8_em15(this);
        }
        if (flag20(this) && window(this, 18.0f, 44.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x407:
        v1.x = 0.0f;
        v1.y = 10.0f;
        v1.z = 140.0f;
        func_09ACD390((UnkObj_A *)this, 0x22, &v1, 1.6f);
        break;
    case 0x40a:
        v2.x = 0.0f;
        v2.y = 10.0f;
        v2.z = 140.0f;
        func_09ACD390((UnkObj_A *)this, 0x22, &v2, 1.6f);
        break;
    case 0x40b:
        if (func_08864348(&this->unk80, 0, 40.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0xe);
        }
        if (flag20(this)) {
            if (window(this, 28.0f, 64.0f) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
            }
            if (window(this, 98.0f, 102.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
            }
        }
        break;
    case 0x40e:
        if (func_08864348(&this->unk80, 0, 148.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0xf);
        }
        break;
    case 0x413:
        func_09D27928_em15(this, 0x2c, 0x1);
        func_09D27928_em15(this, 0x49, 0x1);
        if (func_08864348(&this->unk80, 0, 30.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x11);
        }
        if (flag20(this) && window(this, 6.0f, 38.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, 0x1, 1.0f);
        }
        break;
    case 0x417:
        if (func_08864348(&this->unk80, 0, 160.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x25);
        }
        if (func_08864348(&this->unk80, 0, 58.0f)) {
            func_09C5BAB8(this, 0x3, 1.0f, 0x72, this->unk324[0]);
        }
        if (func_08864348(&this->unk80, 0, 172.0f)) {
            func_09C5B8E0(this, 0x4);
        }
        break;
    case 0x41b:
        if (flag20(this) && (window(this, 10.0f, 90.0f) || window(this, 122.0f, 260.0f) || func_08864408(296.0f, &this->unk80, 0)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x41e:
        if ((this->unk298 != 0x6) && func_08864348(&this->unk80, 0, 78.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x13);
            func_09C79370((UnkObj_A *)this, 0x5, 0x4, 1.0f);
        }
        if (flag20(this) && window(this, 86.0f, 298.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x424:
        if (func_08864348(&this->unk80, 0, 32.0f)) {
            func_09C6F220(this, 0x1b, 0x7);
        }
        if (func_08864348(&this->unk80, 0, 54.0f)) {
            func_09C6F220(this, 0x16, 0x7);
        }
        break;
    case 0x425:
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)this, 0x1a, 0x7);
        }
        break;
    case 0x42c:
        if (func_08864348(&this->unk80, 0, 268.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x0, 0x0, 0.9f);
        }
        break;
    case 0x42d:
        func_09D27928_em15(this, 0x1a, 0x2);
        if (func_08864348(&this->unk80, 0, 26.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x12, 0x80, 1.0f);
        }
        break;
    case 0x432:
        func_09D27928_em15(this, 0x1a, 0x2);
        if (func_08864348(&this->unk80, 0, 26.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x12, 0x81, 1.0f);
        }
        break;
    case 0x436:
        if (func_08864348(&this->unk80, 0, 8.0f)) {
            func_09C8A430((UnkObj_A *)this, 0xb, 0x0, 1.0f);
        }
        break;
    case 0x437:
        if (func_08864348(&this->unk80, 0, 48.0f) || func_08864348(&this->unk80, 0, 106.0f) || func_08864348(&this->unk80, 0, 174.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x10);
        }
        break;
    case 0x43c:
        if (func_08864348(&this->unk80, 0, 42.0f) || func_08864348(&this->unk80, 0, 60.0f) || func_08864348(&this->unk80, 0, 80.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x1, 0x0, 1.0f);
        }
        break;
    case 0x442:
        if (func_08864348(&this->unk80, 0, 50.0f) && NEAR(this)) {
            func_09C8A430((UnkObj_A *)this, 0x9, 0x0, 1.0f);
            func_09C8A430((UnkObj_A *)this, 0xe, 0x0, 1.0f);
        }
        if (func_08864348(&this->unk80, 0, 102.0f) && NEAR(this)) {
            func_09C8A430((UnkObj_A *)this, 0x9, 0x0, 1.0f);
            func_09C8A430((UnkObj_A *)this, 0xe, 0x0, 1.0f);
        }
        break;
    case 0x447:
        if (func_08864348(&this->unk80, 0, 10.0f)) {
            func_09C8A430((UnkObj_A *)this, 0xb, 0x80, 1.0f);
        }
        if (flag20(this) && window(this, 4.0f, 60.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x448:
        if (flag20(this) && (window(this, 12.0f, 24.0f) || window(this, 46.0f, 90.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x450:
        if (func_08864348(&this->unk80, 0, 110.0f)) {
            func_09C6F370(3.5f, (UnkObj_A *)this, 0x2, 0x7);
        }
        break;
    case 0x451:
        if (func_08864348(&this->unk80, 0, 66.0f)) {
            if (this->unk1E8 == 0xf) {
                func_09B64840(D_09C18FD0_game_task, this, 0x2);
            } else {
                func_09B64840(D_09C18FD0_game_task, this, 0x3);
            }
            func_09C79370((UnkObj_A *)this, 0x5, 0x5, 1.0f);
        }
        break;
    case 0x452:
        if (this->unk299 != 0x9) {
            if (func_08864348(&this->unk80, 0, 80.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x1d);
            }
            if (func_08864348(&this->unk80, 0, 70.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x2, 0x6, 1.0f);
            }
        } else {
            if (func_08864348(&this->unk80, 0, 80.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x29);
            }
            if (func_08864348(&this->unk80, 0, 70.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x2, 0x6, 1.0f);
            }
        }
        break;
    case 0x453:
        if (this->unk299 != 0x9) {
            if (frame_scaled(this, 2.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x1e);
            }
            if (func_08864348(&this->unk80, 0, 12.0f)) {
                func_09C6F370(3.5f, (UnkObj_A *)this, 0x2, 0x7);
            }
        } else {
            if (frame_scaled(this, 2.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x2a);
            }
            if (func_08864348(&this->unk80, 0, 12.0f)) {
                func_09C6F370(3.5f, (UnkObj_A *)this, 0x2, 0x7);
            }
        }
        break;
    case 0x454:
        if (func_08864348(&this->unk80, 0, 32.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x1f);
        }
        if (func_08864348(&this->unk80, 0, 20.0f)) {
            func_09C8A430((UnkObj_A *)this, 0x2, 0x6, 1.0f);
        }
        break;
    case 0x455:
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x22);
        }
        break;
    case 0x456:
        if (func_08864408(200.0f, &this->unk80, 0) && ((D_089CC438->unk1C & 15) == 0)) {
            if (this->unk1E8 == 0xf) {
                func_09B63D30(D_09C18FD0_game_task, this, 0x22, 0x5, 0x0, 0x0, 0x0);
            } else {
                if (this->unk299 == 0x1) {
                    func_09B63D30(D_09C18FD0_game_task, this, 0x22, 0x5, 0x0, 0x0, 0x0);
                } else {
                    func_09B63D30(D_09C18FD0_game_task, this, 0x22, 0x5, 0x1, 0x0, 0x0);
                }
            }
        }
        break;
    case 0x458:
        if (this->unk299 != 0xa) {
            if (func_08864348(&this->unk80, 0, 180.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x18);
            }
            if (func_08864348(&this->unk80, 0, 172.0f)) {
                func_09C6F370(3.0f, (UnkObj_A *)this, 0x1a, 0x3);
            }
            if (func_08864348(&this->unk80, 0, 178.0f)) {
                func_09C6F370(3.0f, (UnkObj_A *)this, 0x14, 0x3);
            }
        } else {
            if (func_08864348(&this->unk80, 0, 180.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x2b);
            }
            if (func_08864348(&this->unk80, 0, 172.0f)) {
                func_09C6F370(3.0f, (UnkObj_A *)this, 0x1a, 0x3);
            }
            if (func_08864348(&this->unk80, 0, 178.0f)) {
                func_09C6F370(3.0f, (UnkObj_A *)this, 0x14, 0x3);
            }
        }
        break;
    case 0x459:
        if (this->unk1E8 == 0xf) {
            f = 1.0f;
            if (func_08864348(&this->unk80, 0, 66.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x1);
            }
        } else {
            f = 1.0f;
            if (func_08864348(&this->unk80, 0, 16.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x27);
            }
            if (func_08864348(&this->unk80, 0, 130.0f)) {
                func_09B64840(D_09C18FD0_game_task, this, 0x28);
            }
            if (window(this, 120.0f, 180.0f) && (D_089CC438->unk1C % 5 == 0)) {
                func_09C5B8E0(this, 0x9);
            }
        }
        if (flag20(this)) {
            if (window(this, 40.0f, 72.0f) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, f);
            }
            if (window(this, 102.0f, 106.0f)) {
                func_09C8A430((UnkObj_A *)this, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, f);
            }
        }
        break;
    case 0x45a:
        if (frame_scaled(this, 2.0f)) {
            func_09C5B8E0(this, 0x0);
        }
        if (func_08864348(&this->unk80, 0, 114.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x1b);
        }
        break;
    case 0x45d:
        if (frame_scaled(this, 2.0f)) {
            func_09B64840(D_09C18FD0_game_task, this, 0x1c);
        }
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09C6F370(3.5f, (UnkObj_A *)this, 0x2, 0x7);
        }
        break;
    }
}
