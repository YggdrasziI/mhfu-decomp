/* func_09D29200_em20: per-animation frame events. When the state byte at
 * +0x7C0 is 1, copies the animation id at +0x324 into +0x7C2 when it
 * changed and dispatches on it (jump table jtbl_09D3CBD0_em20): each case
 * triggers sound/effect calls at given frames. State 0 moves to 1. */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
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

typedef struct Sub {
    char pad00[0x30];
    u8 state; /* 0x30 */
    char pad31;
    s16 id;   /* 0x32 */
    char pad34[4];
    u8 b38;   /* 0x38 */
    char pad39[0x12];
    u8 b4B;   /* 0x4B */
} Sub;

extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09D30400_em20[][4];
extern s16 D_09D30402_em20[][4];
extern s16 D_09D30404_em20[][4];
extern s16 D_09D30406_em20[][4];
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_0886421C(char *, s32);
extern void func_09B64908(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09ACD390(UnkObj_A *, s32, Vec *, f32);
extern void func_09C75500(Vec *, u8, Unk09AC46B0 *, f32);
extern u8 func_09AD8338(UnkObj_A *);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09D2C040_em20(UnkObj_A *, u16, s32, s32, s32);
extern void func_09D2C480_em20(Unk09AC46B0 *p, s32 frame, s32 id);
extern void func_09D2C658_em20(Unk09AC46B0 *p);
extern void func_09D2C660_em20(Unk09AC46B0 *p);
extern void func_09D2C668_em20(UnkObj_A *p);

static inline u8 frame_scaled(Unk09AC46B0 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(t, p->unk80, 0);
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

static inline s32 window(Unk09AC46B0 *p, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, p->unk80, 0) != 0 && func_08864408(b, p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D29200_em20(Unk09AC46B0 *p) {
    Sub *s = (Sub *)(p->unk790);
    u16 b = 0;
    u16 a = 0;

    switch (s->state) {
    case 0:
        s->state++;
        break;
    case 1:
        if (p->unk324 != s->id) {
            s->id = p->unk324;
        }
        switch (s->id) {
    case 0x3eb:
        func_09D2C480_em20(p, 0x34, 0x1);
        func_09D2C480_em20(p, 0x74, 0x1);
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x2);
        }
        if (func_08864348(50.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x3);
        }
        if (func_08864348(120.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x4);
        }
        break;
    case 0x3ec:
        if (func_08864348(38.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x3, 0x0);
        }
        if (func_08864348(74.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x2, 0x0);
        }
        break;
    case 0x3ed:
        func_09D2C480_em20(p, 0x3c, 0x1);
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x5);
        }
        if (func_08864348(30.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x6);
        }
        if (flag20(p) && window(p, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x1);
        }
        break;
    case 0x3ee:
        func_09D2C480_em20(p, 0x3c, 0x1);
        if (func_08864348(30.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x7);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x8);
        }
        if (flag20(p) && window(p, 2.0f, 78.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x0);
        }
        break;
    case 0x3ef:
        if (func_08864348(18.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x9);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0xa);
        }
        if (flag20(p)) {
            if (window(p, 2.0f, 18.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x1);
            }
            if (window(p, 20.0f, 70.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x0);
            }
        }
        break;
    case 0x3f0:
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0xb);
        }
        if (func_08864348(18.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0xc);
        }
        if (flag20(p)) {
            if (window(p, 2.0f, 18.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x0);
            }
            if (window(p, 20.0f, 70.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x1);
            }
        }
        break;
    case 0x3f2:
        if (func_08864348(42.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x19);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x1a);
        }
        if (func_08864348(74.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x1a);
        }
        break;
    case 0x3f3:
        if (func_08864348(52.0f, p->unk80, 0) || func_08864348(104.0f, p->unk80, 0) || func_08864348(162.0f, p->unk80, 0)) {
            func_09C6F370(5.0f, (UnkObj_A *)p, 0x2, 0x7);
        }
        break;
    case 0x3f5:
        if (func_08864348(26.0f, p->unk80, 0) || func_08864348(52.0f, p->unk80, 0)) {
            func_09C6F370(5.0f, (UnkObj_A *)p, 0x1, 0x7);
        }
        break;
    case 0x3f6:
    case 0x43d:
    case 0x43e:
    case 0x440:
    case 0x441:
        if (flag20(p) && D_089CC438->unk1C % 10 == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 1) + 2));
        }
        break;
    case 0x3f7:
        if ((func_08864348(8.0f, p->unk80, 0) || func_08864348(86.0f, p->unk80, 0) || func_08864348(160.0f, p->unk80, 0)) && p->unk204 <= p->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1, 0x0);
        }
        if (flag20(p) && (window(p, 70.0f, 84.0f) || window(p, 146.0f, 156.0f) || window(p, 220.0f, 234.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x3f9:
        if (func_08864348(18.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x13);
        }
        if (p->unk298 == 1) {
            if ((u32)(p->unk299 - 0xb) < 2) {
                b = 1;
            } else if ((u32)(p->unk299 - 0xd) < 2) {
                b = 2;
            }
        } else if (p->unk298 == 3) {
            if (p->unk299 == 0x3c) {
                b = 1;
            } else if (p->unk299 == 0x3d) {
                b = 2;
            }
        }
        if (func_08864348(48.0f, p->unk80, 0)) {
            func_09D2C040_em20((UnkObj_A *)p, b, 0, 0x222, 0x2CCD);
        }
        if (func_08864348(86.0f, p->unk80, 0)) {
            func_09D2C040_em20((UnkObj_A *)p, b, 0, 0x444, 0xD112);
        }
        if (func_08864348(12.0f, p->unk80, 0) || func_08864348(72.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x2, 0x0);
        }
        if (func_08864348(40.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x3, 0x0);
        }
        break;
    case 0x3fa:
        if ((func_08864348(42.0f, p->unk80, 0) || func_08864348(102.0f, p->unk80, 0) || func_08864348(156.0f, p->unk80, 0)) && p->unk204 <= p->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1, 0x0);
        }
        if (flag20(p) && func_08864348(38.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x19, 0x5);
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x19, 0x4);
        }
        break;
    case 0x3fb:
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0xd);
        }
        if (func_08864348(16.0f, p->unk80, 0)) {
            func_09D2C668_em20((UnkObj_A *)p);
        }
        if (flag20(p) && window(p, 18.0f, 44.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x407:
        {
            Vec v;
            v.x = 0.0f;
            v.y = 10.0f;
            v.z = 140.0f;
            func_09ACD390((UnkObj_A *)p, 0x22, &v, 1.6f);
        }
        break;
    case 0x40a:
        {
            Vec v;
            v.x = 0.0f;
            v.y = 10.0f;
            v.z = 140.0f;
            func_09ACD390((UnkObj_A *)p, 0x22, &v, 1.6f);
        }
        break;
    case 0x40c:
        if (func_08864348(50.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x1);
        }
        if (func_08864348(46.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x21);
        }
        break;
    case 0x40e:
        if (func_08864348(148.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0xf);
        }
        if (func_08864348(156.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x0, 0x0);
        }
        break;
    case 0x410:
        if (func_08864348(60.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x1c);
        }
        break;
    case 0x411:
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x1d);
        }
        if (func_08864408(20.0f, p->unk80, 0) && !func_08864408(50.0f, p->unk80, 0) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x2, 0x0);
        }
        if (func_08864348(102.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x2, 0x0);
        }
        if (func_08864408(22.0f, p->unk80, 0) && !func_08864408(38.0f, p->unk80, 0) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x3, 0x0);
        }
        if (func_08864348(62.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x3, 0x0);
        }
        break;
    case 0x412:
        func_09D2C480_em20(p, 0x2c, 0x1);
        func_09D2C480_em20(p, 0x49, 0x1);
        if (func_08864348(30.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x11);
        }
        if (flag20(p) && window(p, 6.0f, 38.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x0);
        }
        break;
    case 0x413:
        func_09D2C480_em20(p, 0x2c, 0x1);
        func_09D2C480_em20(p, 0x49, 0x1);
        if (func_08864348(30.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x11);
        }
        if (flag20(p) && window(p, 6.0f, 38.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, 0x1);
        }
        break;
    case 0x415:
        if (func_08864348(22.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x14);
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x15);
        }
        if ((func_08864348(20.0f, p->unk80, 0) || func_08864348(68.0f, p->unk80, 0) || func_08864348(114.0f, p->unk80, 0)) && p->unk204 <= p->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x9, 0x0);
            func_09C8A430(1.0f, (UnkObj_A *)p, 0xe, 0x0);
        }
        break;
    case 0x417:
        if (func_08864348(30.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x22);
        }
        break;
    case 0x41b:
        if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
            if (flag20(p) && (window(p, 86.0f, 92.0f) || window(p, 146.0f, 152.0f) || window(p, 196.0f, 202.0f))) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
            if (s->b4B) {
                if (func_08864348(88.0f, p->unk80, 0) || func_08864348(146.0f, p->unk80, 0) || func_08864348(198.0f, p->unk80, 0)) {
                    s->b38 = 1;
                }
            }
        } else {
            if (flag20(p) && (window(p, 72.0f, 80.0f) || window(p, 132.0f, 140.0f) || window(p, 184.0f, 192.0f))) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
        }
        break;
    case 0x41c:
        if (func_08864348(72.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x4, 0x0);
        }
        if (func_08864348(80.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1, 0x0);
        }
        if (func_08864348(84.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x4, 0x1);
        }
        break;
    case 0x421:
        if (func_08864348(12.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x4, 0x0);
        }
        if (func_08864348(30.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x5, 0x0);
        }
        if (func_08864348(28.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x1b);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x1f);
        }
        if (func_08864348(36.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x20);
        }
        break;
    case 0x424:
        if (func_08864348(44.0f, p->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)p, 0x1b, 0x7);
        }
        if (func_08864348(62.0f, p->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)p, 0x16, 0x7);
        }
        if (func_08864348(80.0f, p->unk80, 0)) {
            func_09C8A430(0.5f, (UnkObj_A *)p, 0x1, 0x80);
        }
        break;
    case 0x425:
        if (func_08864348(24.0f, p->unk80, 0)) {
            func_09C6F370(1.0f, (UnkObj_A *)p, 0x1a, 0x7);
        }
        break;
    case 0x429:
        if (func_08864348(20.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x3, 0x80);
        }
        if (func_08864348(128.0f, p->unk80, 0) || func_08864348(164.0f, p->unk80, 0)) {
            func_09C8A430(0.6f, (UnkObj_A *)p, 0x3, 0x80);
        }
        if (func_08864348(60.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1, 0x80);
        }
        break;
    case 0x42c:
        if (func_08864348(270.0f, p->unk80, 0)) {
            func_09C8A430(0.9f, (UnkObj_A *)p, 0x12, 0x80);
        }
        break;
    case 0x42d:
        func_09D2C480_em20(p, 0x1a, 0x2);
        if (func_08864348(26.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x12, 0x80);
        }
        break;
    case 0x432:
        func_09D2C480_em20(p, 0x1a, 0x2);
        if (func_08864348(26.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x12, 0x81);
        }
        break;
    case 0x436:
        if (func_08864348(8.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0xb, 0x0);
        }
        break;
    case 0x437:
        if (func_08864348(48.0f, p->unk80, 0) || func_08864348(106.0f, p->unk80, 0) || func_08864348(174.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x10);
        }
        break;
    case 0x43c:
        if (func_08864348(42.0f, p->unk80, 0) || func_08864348(60.0f, p->unk80, 0) || func_08864348(80.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1, 0x0);
        }
        break;
    case 0x442:
        if (func_08864348(50.0f, p->unk80, 0) && p->unk204 <= p->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x9, 0x0);
            func_09C8A430(1.0f, (UnkObj_A *)p, 0xe, 0x0);
        }
        if (func_08864348(102.0f, p->unk80, 0) && p->unk204 <= p->unk2CC + 1000.0f) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x9, 0x0);
            func_09C8A430(1.0f, (UnkObj_A *)p, 0xe, 0x0);
        }
        break;
    case 0x443:
        if (func_08864348(34.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x3, 0x0);
        }
        if (func_08864348(70.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x2, 0x0);
        }
        if (func_08864408(96.0f, p->unk80, 0) && !func_08864408(120.0f, p->unk80, 0) && D_089CC438->unk1C % 6 == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x12, 0x0);
        }
        if (flag20(p) && D_089CC438->unk1C % 19 == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 1) + 2));
        }
        break;
    case 0x447:
        if (func_08864348(10.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0xb, 0x80);
        }
        if (flag20(p) && window(p, 4.0f, 60.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x448:
        if (flag20(p) && (window(p, 12.0f, 24.0f) || window(p, 46.0f, 90.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x44c:
        if (func_08864348(118.0f, p->unk80, 0) || func_08864348(164.0f, p->unk80, 0) || func_08864348(204.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x23);
        }
        if (flag20(p) && (window(p, 54.0f, 250.0f) || window(p, 282.0f, 296.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x44d:
        if (func_08864348(52.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1, 0x80);
        }
        if (flag20(p) && (window(p, 10.0f, 68.0f) || window(p, 84.0f, 96.0f)) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x44e:
        if (func_08864348(32.0f, p->unk80, 0) || func_08864348(54.0f, p->unk80, 0) || func_08864348(74.0f, p->unk80, 0) || func_08864348(92.0f, p->unk80, 0)) {
            if (p->unk299 == 0x26 || p->unk299 == 0x28) {
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x27);
            } else {
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x18);
            }
        }
        if (flag20(p)) {
            if (window(p, 10.0f, 20.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
            if (func_08864348(30.0f, p->unk80, 0) || func_08864348(54.0f, p->unk80, 0) || func_08864348(72.0f, p->unk80, 0) || func_08864348(92.0f, p->unk80, 0)) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
        }
        break;
    case 0x450:
        if (func_08864348(30.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x17);
        }
        if (func_08864348(18.0f, p->unk80, 0) || func_08864348(60.0f, p->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)p, 0x1a, 0x3);
        }
        if (func_08864348(38.0f, p->unk80, 0) || func_08864348(80.0f, p->unk80, 0)) {
            func_09C6F370(4.0f, (UnkObj_A *)p, 0x14, 0x3);
        }
        if (flag20(p) && window(p, 54.0f, 112.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1);
        }
        break;
    case 0x451:
        if (p->unk299 == 0x25 || p->unk299 == 0x2d || (u32)(p->unk299 - 0x36) < 3) {
            b = 1;
        } else if (p->unk299 == 0x32 || (u32)(p->unk299 - 0x39) < 3) {
            b = 2;
        }
        switch (p->unk299) {
        case 0x33:
        case 0x36:
        case 0x39:
            a = 1;
            break;
        case 0x34:
        case 0x37:
        case 0x3a:
            a = 2;
            break;
        case 0x35:
        case 0x38:
        case 0x3b:
            a = 3;
            break;
        }
        if (func_08864348(78.0f, p->unk80, 0)) {
            func_09D2C040_em20((UnkObj_A *)p, b, D_09D30400_em20[a][0], 0xF556, 0xEF4B);
        }
        if (func_08864348(150.0f, p->unk80, 0)) {
            func_09D2C040_em20((UnkObj_A *)p, b, D_09D30402_em20[a][0], 0xF556, 0x199A);
        }
        if (func_08864348(240.0f, p->unk80, 0)) {
            func_09D2C040_em20((UnkObj_A *)p, b, D_09D30404_em20[a][0], 0xF1C8, 0xDC73);
        }
        if (func_08864348(296.0f, p->unk80, 0)) {
            func_09D2C040_em20((UnkObj_A *)p, b, D_09D30406_em20[a][0], 0xF940, 0x1C72);
        }
        break;
    case 0x452:
        if (func_08864348(20.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x12);
        }
        if (func_08864348(50.0f, p->unk80, 0) || func_08864348(76.0f, p->unk80, 0) || func_08864348(96.0f, p->unk80, 0) || func_08864348(116.0f, p->unk80, 0)) {
            if (p->unk299 == 0x27) {
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x27);
            } else {
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x18);
            }
        }
        if (func_08864348(20.0f, p->unk80, 0)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x3, 0x0);
        }
        if (flag20(p)) {
            if (window(p, 24.0f, 42.0f) && (D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
            if (func_08864348(54.0f, p->unk80, 0) || func_08864348(80.0f, p->unk80, 0) || func_08864348(100.0f, p->unk80, 0) || func_08864348(122.0f, p->unk80, 0)) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 1);
            }
        }
        break;
    case 0x453:
        if (s->b4B) {
            s->b38 = 1;
            if (func_08864348(40.0f, p->unk80, 0)) {
                char *m = func_0886421C(p->unk80, 0x23);
                Vec v;
                v.x = *(f32 *)(m + 0x100);
                v.y = *(f32 *)(m + 0x104);
                v.z = *(f32 *)(m + 0x108);
                func_09C75500(&v, 5, p, 1.0f);
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x16);
            }
        } else if ((u8)func_09AD8338((UnkObj_A *)p) == 1) {
            if (func_08864348(36.0f, p->unk80, 0)) {
                func_09C8A430(p->unk220, (UnkObj_A *)p, 0x1d, 0x0);
            }
            if (func_08864348(40.0f, p->unk80, 0)) {
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x26);
            }
        }
        break;
    case 0x455:
        if (func_08864348(20.0f, p->unk80, 0)) {
            if (p->unk299 == 0x20) {
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x25);
            } else {
                func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0xe);
            }
        }
        if (func_08864348(20.0f, p->unk80, 0) || func_08864348(92.0f, p->unk80, 0) || func_08864348(152.0f, p->unk80, 0)) {
            func_09C6F370(3.0f, (UnkObj_A *)p, 0x2, 0x7);
        }
        break;
    case 0x457:
        if (func_08864348(48.0f, p->unk80, 0)) {
            func_09B64908(D_09C18FD0, (UnkObj_A *)p, 0x28);
        }
        break;
    case 0x3e9:
    case 0x3f4:
    case 0x405:
    case 0x408:
    case 0x409:
    case 0x40b:
    case 0x40d:
    case 0x40f:
    case 0x414:
    case 0x418:
    case 0x41e:
    case 0x423:
    case 0x426:
    case 0x427:
    case 0x428:
    case 0x42a:
    case 0x42b:
    case 0x42e:
    case 0x42f:
    case 0x430:
    case 0x433:
    case 0x434:
    case 0x435:
    case 0x438:
    case 0x439:
    case 0x43a:
    case 0x43f:
    case 0x449:
    case 0x44a:
    case 0x454:
        break;
    default:
        func_09D2C658_em20(p);
        break;
        }
        break;
    }
    func_09D2C660_em20(p);
}
