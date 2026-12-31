/* unit_09D2A8F0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A8F0_em01.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09D2A8F0_em01: per-animation frame events. Copies the animation id at
 * +0x324 into +0x792 when it changed and dispatches on it: each case
 * triggers sound/effect calls at given frames. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09B62F08(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09ACD390(char *, s32, Vec *, f32);
extern void func_09C8A430(char *, s32, s32, f32);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C79370(char *, u8, u8, f32);
extern void func_09D2A6F0_em01(Unk09AC46B0 *p, s32 frame, s32 arg2, s32 arg3);
extern void func_09D2A858_em01(Unk09AC46B0 *p, s32 frame, s32 id);
extern void func_09D2A8E8_em01(Unk09AC46B0 *p);
extern void func_09D2D120_em01(Unk09AC46B0 *arg0);
void func_09D2A8F0_em01(Unk09AC46B0 *p);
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

#define NEAR(p) ((p)->unk200.y <= (p)->unk2CC + 1000.0f)

void func_09D2A8F0_em01(Unk09AC46B0 *p) {
    Unk089BBE7C_790 *s = &((Unk089BBE7C *)p)->unk790;
    Vec v;

    if (p->unk324[0] != s->unk2) {
        s->unk2 = p->unk324[0];
    }
    switch (s->unk2) {
    case 0x3eb:
        func_09D2A858_em01(p, 0x34, 0x1);
        func_09D2A858_em01(p, 0x74, 0x1);
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x2);
        }
        if (func_08864348(&p->unk80, 0, 50.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x3);
        }
        if (func_08864348(&p->unk80, 0, 120.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x4);
        }
        break;
    case 0x3ec:
        if (func_08864348(&p->unk80, 0, 12.0f)) {
            func_09C8A430((char *)p, 0x2, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 52.0f)) {
            func_09C8A430((char *)p, 0x3, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 92.0f)) {
            func_09C8A430((char *)p, 0x2, 0x0, 1.0f);
        }
        break;
    case 0x3ed:
        func_09D2A858_em01(p, 0x3c, 0x1);
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x5);
        }
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x6);
        }
        if (flag20(p) && func_08864408(2.0f, &p->unk80, 0) && !func_08864408(78.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, 0x1, 1.0f);
        }
        break;
    case 0x3ee:
        func_09D2A858_em01(p, 0x3c, 0x1);
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x7);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x8);
        }
        if (flag20(p) && func_08864408(2.0f, &p->unk80, 0) && !func_08864408(78.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, 0x0, 1.0f);
        }
        break;
    case 0x3ef:
        if (func_08864348(&p->unk80, 0, 18.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x9);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0xa);
        }
        if (flag20(p)) {
            if (func_08864408(2.0f, &p->unk80, 0) && !func_08864408(18.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((char *)p, 0x1a, 0x1, 1.0f);
            }
            if (func_08864408(20.0f, &p->unk80, 0) && !func_08864408(70.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((char *)p, 0x1a, 0x0, 1.0f);
            }
        }
        break;
    case 0x3f0:
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0xb);
        }
        if (func_08864348(&p->unk80, 0, 18.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0xc);
        }
        if (flag20(p)) {
            if (func_08864408(2.0f, &p->unk80, 0) && !func_08864408(18.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((char *)p, 0x1a, 0x0, 1.0f);
            }
            if (func_08864408(20.0f, &p->unk80, 0) && !func_08864408(70.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
                func_09C8A430((char *)p, 0x1a, 0x1, 1.0f);
            }
        }
        break;
    case 0x3f2:
        if (func_08864348(&p->unk80, 0, 42.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x19);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1a);
        }
        if (func_08864348(&p->unk80, 0, 74.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1a);
        }
        break;
    case 0x3f3:
        if ((func_08864348(&p->unk80, 0, 52.0f) || func_08864348(&p->unk80, 0, 104.0f) || func_08864348(&p->unk80, 0, 162.0f)) && NEAR(p)) {
            func_09C6F370(5.0f, p, 0x2, 0x7);
        }
        break;
    case 0x3f5:
        if ((func_08864348(&p->unk80, 0, 26.0f) || func_08864348(&p->unk80, 0, 52.0f)) && NEAR(p)) {
            func_09C6F370(5.0f, p, 0x1, 0x7);
        }
        break;
    case 0x3f6:
    case 0x43d:
    case 0x43e:
    case 0x440:
    case 0x441:
        if (flag20(p) && (D_089CC438->unk1C % 19 == 0)) {
            func_09C8A430((char *)p, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 0x1) + 0x2), 1.0f);
        }
        break;
    case 0x3f7:
        if ((func_08864348(&p->unk80, 0, 8.0f) || func_08864348(&p->unk80, 0, 86.0f) || func_08864348(&p->unk80, 0, 160.0f)) && NEAR(p)) {
            func_09C8A430((char *)p, 0x1, 0x0, 1.0f);
        }
        if (flag20(p) && ((func_08864408(70.0f, &p->unk80, 0) && !func_08864348(&p->unk80, 0, 84.0f)) || (func_08864408(146.0f, &p->unk80, 0) && !func_08864348(&p->unk80, 0, 156.0f)) || (func_08864408(220.0f, &p->unk80, 0) && !func_08864348(&p->unk80, 0, 234.0f))) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x3f9:
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x18);
        }
        if (flag20(p) && (D_089CC438->unk1C % 10 == 0)) {
            func_09C8A430((char *)p, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 0x1) + 0x2), 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 12.0f) || func_08864348(&p->unk80, 0, 78.0f)) {
            func_09C8A430((char *)p, 0x2, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 42.0f)) {
            func_09C8A430((char *)p, 0x3, 0x0, 1.0f);
        }
        break;
    case 0x3fa:
        if ((func_08864348(&p->unk80, 0, 42.0f) || func_08864348(&p->unk80, 0, 102.0f) || func_08864348(&p->unk80, 0, 156.0f)) && NEAR(p)) {
            func_09C8A430((char *)p, 0x1, 0x0, 1.0f);
        }
        if (flag20(p) && func_08864348(&p->unk80, 0, 62.0f)) {
            func_09C8A430((char *)p, 0x19, 0x4, 1.0f);
            func_09C8A430((char *)p, 0x19, 0x5, 1.0f);
        }
        break;
    case 0x3fb:
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0xd);
        }
        if (func_08864348(&p->unk80, 0, 16.0f)) {
            func_09D2D120_em01(p);
        }
        if (flag20(p) && func_08864408(18.0f, &p->unk80, 0) && !func_08864408(44.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 0x1) + 0x2), 1.0f);
        }
        break;
    case 0x407:
        func_09D2A6F0_em01(p, 0x24, 0x2f, 0x23);
        /* fall through */
    case 0x40a:
        v.x = 0.0f;
        v.y = 10.0f;
        v.z = 140.0f;
        func_09ACD390((char *)p, 0x22, &v, 1.6f);
        break;
    case 0x40c:
        if (func_08864348(&p->unk80, 0, 50.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1);
        }
        if (func_08864348(&p->unk80, 0, 46.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x29);
        }
        break;
    case 0x40e:
        if (func_08864348(&p->unk80, 0, 148.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0xf);
        }
        if (func_08864348(&p->unk80, 0, 156.0f)) {
            func_09C8A430((char *)p, 0x0, 0x0, 1.0f);
        }
        break;
    case 0x410:
        if (func_08864348(&p->unk80, 0, 60.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x22);
        }
        if (flag20(p) && func_08864408(142.0f, &p->unk80, 0) && !func_08864348(&p->unk80, 0, 236.0f) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x411:
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x23);
        }
        if (func_08864408(20.0f, &p->unk80, 0) && !func_08864408(50.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x2, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 102.0f)) {
            func_09C8A430((char *)p, 0x2, 0x0, 1.0f);
        }
        if (func_08864408(22.0f, &p->unk80, 0) && !func_08864408(38.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x3, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 62.0f)) {
            func_09C8A430((char *)p, 0x3, 0x0, 1.0f);
        }
        if (flag20(p) && func_08864408(46.0f, &p->unk80, 0) && !func_08864408(134.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x412:
        func_09D2A858_em01(p, 0x2c, 0x1);
        func_09D2A858_em01(p, 0x49, 0x1);
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x11);
        }
        if (flag20(p) && func_08864408(6.0f, &p->unk80, 0) && !func_08864408(38.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, 0x0, 1.0f);
        }
        break;
    case 0x413:
        func_09D2A858_em01(p, 0x2c, 0x1);
        func_09D2A858_em01(p, 0x49, 0x1);
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x11);
        }
        if (flag20(p) && func_08864408(6.0f, &p->unk80, 0) && !func_08864408(38.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, 0x1, 1.0f);
        }
        break;
    case 0x415:
        if (func_08864348(&p->unk80, 0, 22.0f)) {
            if ((p->unk1E8 != 0x1) && (p->unk1E8 != 0x2a) && (p->unk1E8 != 0x25) && (p->unk1E8 != 0xb)) {
                func_09B62F08(D_09C18FD0_game_task, p, 0x33);
                func_09B62F08(D_09C18FD0_game_task, p, 0x34);
            } else {
                func_09B62F08(D_09C18FD0_game_task, p, 0x14);
                func_09B62F08(D_09C18FD0_game_task, p, 0x15);
            }
        }
        if ((func_08864348(&p->unk80, 0, 20.0f) || func_08864348(&p->unk80, 0, 68.0f) || func_08864348(&p->unk80, 0, 114.0f)) && NEAR(p)) {
            func_09C8A430((char *)p, 0x9, 0x0, 1.0f);
            func_09C8A430((char *)p, 0xe, 0x0, 1.0f);
        }
        if (flag20(p) && func_08864408(18.0f, &p->unk80, 0) && !func_08864408(110.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x419:
        if (func_08864348(&p->unk80, 0, 92.0f) && NEAR(p)) {
            func_09C8A430((char *)p, 0x1, 0x0, 1.0f);
        }
        if (flag20(p) && func_08864408(60.0f, &p->unk80, 0) && !func_08864408(132.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x41b:
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1b);
        }
        if (func_08864348(&p->unk80, 0, 168.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1b);
        }
        if (func_08864348(&p->unk80, 0, 56.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1c);
        }
        if (func_08864348(&p->unk80, 0, 54.0f)) {
            func_09C8A430((char *)p, 0x2, 0x2, 0.8f);
        }
        if (flag20(p) && (window(p, 154.0f, 244.0f) || window(p, 254.0f, 330.0f)) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x41c:
        if (func_08864348(&p->unk80, 0, 72.0f)) {
            func_09C8A430((char *)p, 0x4, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 80.0f)) {
            func_09C8A430((char *)p, 0x1, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 84.0f)) {
            func_09C8A430((char *)p, 0x4, 0x1, 1.0f);
        }
        break;
    case 0x41d:
        if (func_08864348(&p->unk80, 0, 90.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x16);
        }
        if (func_08864348(&p->unk80, 0, 108.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x17);
        }
        break;
    case 0x41e:
        if (func_08864348(&p->unk80, 0, 102.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x12);
        }
        if (func_08864348(&p->unk80, 0, 110.0f)) {
            if (p->unk1E8 == 0x29 || p->unk1E8 == 0x2a) {
                func_09B62F08(D_09C18FD0_game_task, p, 0x31);
            } else {
                func_09B62F08(D_09C18FD0_game_task, p, 0x13);
            }
            func_09C79370((char *)p, 0x5, 0x4, 1.0f);
        }
        if (flag20(p) && ((func_08864408(20.0f, &p->unk80, 0) && !func_08864408(36.0f, &p->unk80, 0)) || (func_08864408(46.0f, &p->unk80, 0) && !func_08864408(168.0f, &p->unk80, 0)) || (func_08864408(172.0f, &p->unk80, 0) && !func_08864408(192.0f, &p->unk80, 0)) || (func_08864408(196.0f, &p->unk80, 0) && !func_08864408(216.0f, &p->unk80, 0)) || (func_08864408(230.0f, &p->unk80, 0) && !func_08864408(238.0f, &p->unk80, 0))) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x421:
        if (func_08864348(&p->unk80, 0, 12.0f)) {
            func_09C8A430((char *)p, 0x4, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09C8A430((char *)p, 0x5, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 28.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1d);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x25);
        }
        if (func_08864348(&p->unk80, 0, 36.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x28);
        }
        break;
    case 0x424:
        if (func_08864348(&p->unk80, 0, 80.0f)) {
            func_09C8A430((char *)p, 0x1, 0x80, 0.5f);
        }
        if (func_08864348(&p->unk80, 0, 44.0f)) {
            func_09C6F370(1.0f, p, 0x1b, 0x7);
        }
        if (func_08864348(&p->unk80, 0, 62.0f)) {
            func_09C6F370(1.0f, p, 0x16, 0x7);
        }
        break;
    case 0x425:
        if (func_08864348(&p->unk80, 0, 24.0f)) {
            func_09C6F370(1.0f, p, 0x1a, 0x7);
        }
        break;
    case 0x429:
        if (func_08864348(&p->unk80, 0, 20.0f)) {
            func_09C8A430((char *)p, 0x3, 0x80, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 128.0f) || func_08864348(&p->unk80, 0, 164.0f)) {
            func_09C8A430((char *)p, 0x3, 0x80, 0.6f);
        }
        if (func_08864348(&p->unk80, 0, 60.0f)) {
            func_09C8A430((char *)p, 0x1, 0x80, 1.0f);
        }
        break;
    case 0x42c:
        if (func_08864348(&p->unk80, 0, 268.0f)) {
            func_09C8A430((char *)p, 0x0, 0x0, 0.9f);
        }
        break;
    case 0x42d:
        func_09D2A858_em01(p, 0x1a, 0x2);
        if (func_08864348(&p->unk80, 0, 26.0f)) {
            func_09C8A430((char *)p, 0x12, 0x80, 1.0f);
        }
        break;
    case 0x431:
        func_09D2A858_em01(p, 0x1a, 0x2);
        if (func_08864408(28.0f, &p->unk80, 0) && !func_08864408(52.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0xa, 0x80, 1.0f);
        }
        break;
    case 0x432:
        func_09D2A858_em01(p, 0x1a, 0x2);
        if (func_08864348(&p->unk80, 0, 26.0f)) {
            func_09C8A430((char *)p, 0x12, 0x81, 1.0f);
        }
        break;
    case 0x434:
        break;
    case 0x436:
        if (func_08864348(&p->unk80, 0, 8.0f)) {
            func_09C8A430((char *)p, 0xb, 0x0, 1.0f);
        }
        break;
    case 0x437:
        if (func_08864348(&p->unk80, 0, 48.0f) || func_08864348(&p->unk80, 0, 106.0f) || func_08864348(&p->unk80, 0, 174.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x10);
        }
        break;
    case 0x43c:
        if (func_08864348(&p->unk80, 0, 38.0f) || func_08864348(&p->unk80, 0, 60.0f) || func_08864348(&p->unk80, 0, 78.0f)) {
            func_09C6F370(5.0f, p, 0x2, 0x7);
        }
        break;
    case 0x442:
        if (func_08864348(&p->unk80, 0, 50.0f) && NEAR(p)) {
            func_09C8A430((char *)p, 0x9, 0x0, 1.0f);
            func_09C8A430((char *)p, 0xe, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 102.0f) && NEAR(p)) {
            func_09C8A430((char *)p, 0x9, 0x0, 1.0f);
            func_09C8A430((char *)p, 0xe, 0x0, 1.0f);
        }
        break;
    case 0x443:
        if (func_08864348(&p->unk80, 0, 34.0f)) {
            func_09C8A430((char *)p, 0x3, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 70.0f)) {
            func_09C8A430((char *)p, 0x2, 0x0, 1.0f);
        }
        if (func_08864408(96.0f, &p->unk80, 0) && !func_08864408(120.0f, &p->unk80, 0) && (D_089CC438->unk1C % 6 == 0)) {
            func_09C8A430((char *)p, 0x12, 0x0, 1.0f);
        }
        if (flag20(p) && (D_089CC438->unk1C % 19 == 0)) {
            func_09C8A430((char *)p, 0x19, (u8)((func_088900C4(D_08A631A0, 1) & 0x1) + 0x2), 1.0f);
        }
        break;
    case 0x444:
        if (func_08864348(&p->unk80, 0, 108.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1e);
        }
        if (func_08864348(&p->unk80, 0, 104.0f)) {
            func_09C8A430((char *)p, 0x1, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 200.0f)) {
            func_09C8A430((char *)p, 0x1, 0x0, 1.0f);
        }
        break;
    case 0x446:
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1f);
        }
        break;
    case 0x447:
        if (func_08864348(&p->unk80, 0, 10.0f)) {
            func_09C8A430((char *)p, 0xb, 0x80, 1.0f);
        }
        if (flag20(p) && func_08864408(4.0f, &p->unk80, 0) && !func_08864408(60.0f, &p->unk80, 0) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x448:
        if (flag20(p) && ((func_08864408(12.0f, &p->unk80, 0) && !func_08864408(24.0f, &p->unk80, 0)) || (func_08864408(46.0f, &p->unk80, 0) && !func_08864408(90.0f, &p->unk80, 0))) && ((D_089CC438->unk1C & 3) == 0)) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
        break;
    case 0x44c:
        if (func_08864348(&p->unk80, 0, 16.0f)) {
            func_09C8A430((char *)p, 0x4, 0x0, 1.0f);
        }
        if (func_08864348(&p->unk80, 0, 34.0f)) {
            func_09C8A430((char *)p, 0x5, 0x0, 1.0f);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x1d);
        }
        if (func_08864348(&p->unk80, 0, 20.0f)) {
            func_09B62F08(D_09C18FD0_game_task, p, 0x25);
        }
        break;
    default:
        func_09D2A8E8_em01(p);
        break;
    }
}
