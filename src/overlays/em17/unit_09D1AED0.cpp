/* unit_09D1AED0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AED0_em17.
 */
#include "unk_ground.h"
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09D1AED0_em17: per-animation frame events. Copies the animation id at
 * +0x324 into +0x792 when it changed and dispatches on it: each case
 * triggers sound/effect calls at given frames. */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern UnkRec1D0_A D_09BB89B0[];
extern Unk09D1A060 *D_09D1A060;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09B64AA0(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09ACD390(UnkObj_A *, s32, Vec *, f32);
extern void func_09C8A430(UnkObj_A *, s32, s32, f32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C8ABE8(UnkObj_A *, s32, s32, s32, f32, Vec *);
extern void func_09C79370(UnkObj_A *, u8, u8, f32);
extern void func_09CB9A60(Vec *, u16, f32);
extern void func_09C6F220(Unk09AC46B0 *, s32, s32);
extern u8 func_09C411A8(Unk09D1A060 *, Vec *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09D279D0_em17(Unk09AC46B0 *p, s32 frame, s32 id);
void func_09D1AED0_em17(Unk09AC46B0 *p);
}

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

static inline u8 frame_scaled(Unk09AC46B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(&p->unk80, 0, t);
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

static inline s32 window(Unk09AC46B0 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &p->unk80, 0) != 0 && func_08864408(b, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

#define NEAR(p) (*(f32 *)((p) + 0x204) <= *(f32 *)((p) + 0x2CC) + 1000.0f)

void func_09D1AED0_em17(Unk09AC46B0 *p) {
    Unk089BBB88_790 *s = &((Unk089BBB88 *)p)->unk790;
    Vec w;
    Vec v;

    if (p->unk324 != s->unk2) {
        s->unk2 = p->unk324;
    }
    s->unk1B = func_09C411A8(D_09D1A060, (Vec *)&p->unk200);
    switch (s->unk2) {
    case 0x3e9:
        break;
    case 0x3ea:
        func_09D279D0_em17(p, 0x2c, 0x1);
        func_09D279D0_em17(p, 0x74, 0x1);
        if (frame_scaled(p, 2.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x9);
        }
        if (func_08864348(&p->unk80, 0, 70.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0xa);
        }
        if (func_08864348(&p->unk80, 0, 148.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x9);
        }
        break;
    case 0x3ed:
        func_09D279D0_em17(p, 0x3c, 0x1);
        if (frame_scaled(p, 2.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x5);
        }
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x6);
        }
        if (flag20(p) && window(p, 2.0f, 78.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, 0x1, 1.0f);
        }
        break;
    case 0x3ee:
        func_09D279D0_em17(p, 0x3c, 0x1);
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x7);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x8);
        }
        if (flag20(p) && window(p, 2.0f, 78.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, 0x0, 1.0f);
        }
        break;
    case 0x3f2:
        if (func_08864348(&p->unk80, 0, 42.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x13);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x14);
        }
        if (func_08864348(&p->unk80, 0, 74.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x14);
        }
        break;
    case 0x3f3:
        if (func_08864348(&p->unk80, 0, 52.0f) || func_08864348(&p->unk80, 0, 104.0f) || func_08864348(&p->unk80, 0, 162.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)p, 0x2, 0x7);
        }
        break;
    case 0x3f5:
        if (func_08864348(&p->unk80, 0, 26.0f) || func_08864348(&p->unk80, 0, 52.0f)) {
            func_09C6F370(5.0f, (UnkObj_A *)p, 0x1, 0x7);
        }
        break;
    case 0x3f7:
        if ((func_08864348(&p->unk80, 0, 8.0f) || func_08864348(&p->unk80, 0, 86.0f) || func_08864348(&p->unk80, 0, 160.0f)) && NEAR((char *)p)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x0, 1.0f);
        }
        if (flag20(p) && (window(p, 70.0f, 84.0f) || window(p, 146.0f, 156.0f) || window(p, 220.0f, 234.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x3f9:
        if (func_08864348(&p->unk80, 0, 150.0f)) {
            if ((p->unk1E8 == 0x11) || (p->unk1E8 == 0x2f)) {
                func_09B64AA0(D_09C18FD0, p, 0xb);
            } else {
                func_09B64AA0(D_09C18FD0, p, 0x1b);
            }
        }
        if (func_08864348(&p->unk80, 0, 140.0f) || func_08864348(&p->unk80, 0, 214.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x2, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 128.0f) || func_08864348(&p->unk80, 0, 182.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x3, 0x0, 1.0f);
        }
        if (flag20(p) && window(p, 8.0f, 116.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x3fa:
        if (func_08864348(&p->unk80, 0, 98.0f) && NEAR((char *)p)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 100.0f) || func_08864348(&p->unk80, 0, 176.0f) || func_08864348(&p->unk80, 0, 234.0f) || func_08864348(&p->unk80, 0, 288.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x0, 1.0f);
        }
        if (flag20(p) && window(p, 14.0f, 86.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x3fb:
        if (frame_scaled(p, 2.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0xd);
        }
        if (func_08864348(&p->unk80, 0, 16.0f)) {
            func_09C8A430((UnkObj_A *)p, 0xb, 0x0, 1.0f);
        }
        if (flag20(p) && window(p, 18.0f, 44.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x40a:
        v.x = 0.0f;
        v.y = 10.0f;
        v.z = 140.0f;
        func_09ACD390((UnkObj_A *)p, 0x22, &v, 1.6f);
        break;
    case 0x40c:
        if (func_08864348(&p->unk80, 0, 50.0f)) {
            if ((p->unk1E8 == 0x11) || (p->unk1E8 == 0x2f)) {
                func_09B64AA0(D_09C18FD0, p, 0x1);
            } else {
                func_09B64AA0(D_09C18FD0, p, 0x19);
            }
        }
        if (func_08864348(&p->unk80, 0, 46.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x15);
        }
        break;
    case 0x40e:
        if (func_08864348(&p->unk80, 0, 148.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0xf);
        }
        if (func_08864348(&p->unk80, 0, 156.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x0, 0x0, 1.0f);
        }
        break;
    case 0x412:
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x1c);
        }
        break;
    case 0x413:
        func_09D279D0_em17(p, 0x2c, 0x1);
        func_09D279D0_em17(p, 0x49, 0x1);
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x10);
        }
        break;
    case 0x414:
        if (flag20(p) && window(p, 6.0f, 38.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, 0x1, 1.0f);
        }
        break;
    case 0x41c:
        if (func_08864348(&p->unk80, 0, 72.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x4, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 80.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 84.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x4, 0x1, 1.0f);
        }
        break;
    case 0x41e:
        if (func_08864348(&p->unk80, 0, 102.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x11);
        }
        if (func_08864348(&p->unk80, 0, 110.0f)) {
            switch (p->unk1E8) {
            case 0x11:
                func_09B64AA0(D_09C18FD0, p, 0x12);
                break;
            case 0x16:
                func_09B64AA0(D_09C18FD0, p, 0x24);
                break;
            case 0x2f:
                func_09B64AA0(D_09C18FD0, p, 0x25);
                break;
            }
            func_09C79370((UnkObj_A *)p, 0x5, 0x4, 1.0f);
        }
        break;
    case 0x424:
        if (func_08864348(&p->unk80, 0, 48.0f)) {
            func_09C6F220(p, 0x1b, 0x6);
        }
        break;
    case 0x425:
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09C6F370(1.0f, (UnkObj_A *)p, 0x1a, 0x7);
        }
        break;
    case 0x429:
        if (func_08864348(&p->unk80, 0, 20.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x3, 0x80, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 128.0f) || func_08864348(&p->unk80, 0, 164.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x3, 0x80, 0.6f);
        }
        if (func_08864348(&p->unk80, 0, 60.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x80, 1.0f);
        }
        break;
    case 0x42c:
        if (func_08864348(&p->unk80, 0, 268.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x0, 0x0, 0.9f);
        }
        break;
    case 0x42d:
    case 0x432:
        if (func_08864348(&p->unk80, 0, 162.0f)) {
            if (p->unk1E8 == 0x11 || p->unk1E8 == 0x2f) {
                func_09B64AA0(D_09C18FD0, p, 0x17);
            } else {
                func_09B64AA0(D_09C18FD0, p, 0x1d);
            }
        }
        if (s->unk2 == 0x432) {
            if (func_08864348(&p->unk80, 0, 142.0f)) {
                func_09C8A430((UnkObj_A *)p, 0x12, 0x81, 1.0f);
            }
        } else {
            if (func_08864348(&p->unk80, 0, 142.0f)) {
                func_09C8A430((UnkObj_A *)p, 0x12, 0x80, 1.0f);
            }
        }
        if (func_08864348(&p->unk80, 0, 148.0f) || func_08864348(&p->unk80, 0, 188.0f) || func_08864348(&p->unk80, 0, 238.0f) || func_08864348(&p->unk80, 0, 282.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x80, 1.0f);
        }
        break;
    case 0x431:
        func_09D279D0_em17(p, 0x1a, 0x2);
        if (func_08864408(28.0f, &p->unk80, 0) && !func_08864408(52.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0xa, 0x80, 1.0f);
        }
        break;
    case 0x436:
        if (func_08864348(&p->unk80, 0, 8.0f)) {
            func_09C8A430((UnkObj_A *)p, 0xb, 0x0, 1.0f);
        }
        break;
    case 0x43c:
        if (func_08864348(&p->unk80, 0, 42.0f) || func_08864348(&p->unk80, 0, 60.0f) || func_08864348(&p->unk80, 0, 80.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x0, 1.0f);
        }
        break;
    case 0x442:
        if (func_08864348(&p->unk80, 0, 50.0f) && NEAR((char *)p)) {
            func_09C8A430((UnkObj_A *)p, 0x9, 0x0, 1.0f);
            func_09C8A430((UnkObj_A *)p, 0xe, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 102.0f) && NEAR((char *)p)) {
            func_09C8A430((UnkObj_A *)p, 0x9, 0x0, 1.0f);
            func_09C8A430((UnkObj_A *)p, 0xe, 0x0, 1.0f);
        }
        break;
    case 0x447:
        if (func_08864348(&p->unk80, 0, 10.0f)) {
            func_09C8A430((UnkObj_A *)p, 0xb, 0x80, 1.0f);
        }
        if (flag20(p) && window(p, 4.0f, 60.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x448:
        if (flag20(p) && (window(p, 12.0f, 24.0f) || window(p, 46.0f, 90.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x44c:
        if (func_08864348(&p->unk80, 0, 28.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x2, 0x6, 1.8f);
        }
        if (window(p, 54.0f, 120.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C6F370(7.0f, (UnkObj_A *)p, 0x2, 0x3);
        }
        break;
    case 0x44d:
        if (flag20(p) && (window(p, 58.0f, 270.0f) || window(p, 410.0f, 440.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x451:
        if (func_08864348(&p->unk80, 0, 106.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x18);
        }
        if (window(p, 64.0f, 88.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, 0x0, p->unk220 / D_09BB89B0[p->unk1E8].unk40[0]);
        }
        if (window(p, 208.0f, 268.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, 0x1, p->unk220 / D_09BB89B0[p->unk1E8].unk40[0]);
        }
        break;
    case 0x452:
        if (func_08864348(&p->unk80, 0, 110.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x12);
            func_09C79370((UnkObj_A *)p, 0x5, 0xe, 1.0f);
        }
        if (flag20(p) && window(p, 64.0f, 468.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x454:
        if (func_08864348(&p->unk80, 0, 70.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x3);
        }
        if (func_08864348(&p->unk80, 0, 74.0f)) {
            func_09C6F370(1.4f, (UnkObj_A *)p, 0x2, 0x13);
            if (func_08865BAC((UnkObj_A *)p) == 1) {
                func_08865F24((UnkObj_A *)p, &w, 2);
                w.y = p->unk2CC;
                func_09CB9A60(&w, *(u16 *)&p->unk1F4, 1.0f);
            }
        }
        if (func_08864348(&p->unk80, 0, 14.0f)) {
            func_09C6F370(8.0f, (UnkObj_A *)p, 0xc, 0x14);
        }
        if (func_08864348(&p->unk80, 0, 32.0f)) {
            func_09C6F370(8.0f, (UnkObj_A *)p, 0x6, 0x14);
        }
        break;
    case 0x455:
        if (func_08864348(&p->unk80, 0, 68.0f)) {
            if (p->unk1E8 == 0x11 || p->unk1E8 == 0x2f) {
                func_09B64AA0(D_09C18FD0, p, 0x2);
            } else {
                func_09B64AA0(D_09C18FD0, p, 0x1a);
            }
        }
        if (func_08864348(&p->unk80, 0, 76.0f)) {
            vec_set(&w, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8((UnkObj_A *)p, 0x0, 0x1E, 0x14, 1.5f, &w);
        }
        break;
    case 0x456:
        if (((p->unk1E8 == 0x11) || (p->unk1E8 == 0x2f)) && func_08864348(&p->unk80, 0, 122.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x18);
        }
        break;
    case 0x457:
        if ((p->unk1E8 == 0x11 || p->unk1E8 == 0x2f) && !(p->unk2B8 & 0x1) && func_08864348(&p->unk80, 0, 56.0f)) {
            func_09C6F370(2.0f, (UnkObj_A *)p, 0x2c, 0x7);
        }
        break;
    case 0x458:
        if (func_08864348(&p->unk80, 0, 46.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x4);
        }
        break;
    case 0x45a:
        if (func_08864348(&p->unk80, 0, 94.0f)) {
            func_09B64AA0(D_09C18FD0, p, 0x20);
        }
        if (func_08864348(&p->unk80, 0, 64.0f)) {
            func_09C8A430((UnkObj_A *)p, 0xd, 0x0, p->unk220);
        }
        if (func_08864348(&p->unk80, 0, 66.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x15, 0x0, p->unk220);
        }
        break;
    case 0x45c:
        if (func_08864348(&p->unk80, 0, 198.0f) || func_08864348(&p->unk80, 0, 284.0f) || func_08864348(&p->unk80, 0, 328.0f) || func_08864348(&p->unk80, 0, 368.0f) || func_08864348(&p->unk80, 0, 408.0f) || func_08864348(&p->unk80, 0, 468.0f)) {
            func_09C8A430((UnkObj_A *)p, 0x1, 0x0, 1.0f);
        }
        break;
    case 0x460:
        if (p->unk1E8 == 0x16) {
            if (func_08864348(&p->unk80, 0, 22.0f)) {
                func_09C8A430((UnkObj_A *)p, 0x2, 0x0, 1.5f);
            }
            if (func_08864348(&p->unk80, 0, 82.0f)) {
                func_09C8A430((UnkObj_A *)p, 0x3, 0x0, 1.5f);
            }
            if (func_08864348(&p->unk80, 0, 102.0f)) {
                func_09C6F370(1.0f, (UnkObj_A *)p, 0x2, 0x13);
            }
            if (func_08864348(&p->unk80, 0, 170.0f)) {
                func_09C8A430((UnkObj_A *)p, 0xb, 0x80, 0.8f);
            }
        }
        break;
    case 0x461:
        if (p->unk1E8 == 0x16) {
            if (func_08864348(&p->unk80, 0, 8.0f)) {
                func_09C6F370(1.0f, (UnkObj_A *)p, 0x2, 0x13);
                if (func_08865BAC((UnkObj_A *)p) == 1) {
                    func_08865F24((UnkObj_A *)p, &w, 2);
                    w.y = p->unk2CC;
                    func_09CB9A60(&w, *(u16 *)&p->unk1F4, 1.0f);
                }
            }
            if (func_08864348(&p->unk80, 0, 206.0f)) {
                func_09C8A430((UnkObj_A *)p, 0xb, 0x80, 0.5f);
            }
        }
        break;
    case 0x462:
        func_09D279D0_em17(p, 0x2, 0x5);
        if (frame_scaled(p, 2.0f)) {
            if (p->unk299 == 0x2) {
                func_09B64AA0(D_09C18FD0, p, 0x1e);
                func_09C6F370(1.4f, (UnkObj_A *)p, 0x2, 0x13);
            } else {
                func_09B64AA0(D_09C18FD0, p, 0x1e);
                func_09B64AA0(D_09C18FD0, p, 0x21);
                func_09C6F370(1.8f, (UnkObj_A *)p, 0x2, 0x13);
            }
        }
        break;
    }
}
