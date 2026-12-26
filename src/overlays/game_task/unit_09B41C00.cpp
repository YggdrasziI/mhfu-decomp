/* unit_09B41C00: 0x09B41C00-0x09B43740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B41C00_game_task, and its jump
 * table jtbl_09C0EF98_game_task (0x09C0EF98, 90 words, cases 0x3E9-0x442).
 */
#include "unk_kinds.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09B41C00_game_task: refreshes the motion id at +0x7D4 from +0x324,
 * then, per motion id, fires sounds and effects on given animation frames
 * (func_08864348). C++ for the virtual call at vtable +0x54. The frame
 * argument goes through the member at +0x80 (a cast sum is kept in a saved
 * register); the 1.0f scale is set in a local after the frame local so that
 * it is loaded into $f20 after the frame constant. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Sub {
    char pad0[0x44];
    s16 motion; /* 0x44 */
};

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

static inline void rot_yp(Vec *v, f32 a) {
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

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
u8 func_08864348(f32, UnkObj_A_80 *, s32);
u8 func_08865BAC(Unk089BCC44 *);
void func_08865F24(Unk089BCC44 *, Vec *, s16);
u8 func_09B31CC8_game_task(Unk089BCC44 *);
u8 func_09B31D00_game_task(Unk089BCC44 *);
u8 func_09B31D38_game_task(Unk089BCC44 *);
void func_09B418A8_game_task(Unk089BCC44 *, s16, u8, f32);
void func_09B41930_game_task(Unk089BCC44 *, s16);
void func_09B41AB8_game_task(Unk089BCC44 *, s32, s32);
void func_09B41B48_game_task(Unk089BCC44 *);
void func_09B653C8_game_task(Unk09C18FD0 *, Unk089BCC44 *, s32);
void func_09B658B8_game_task(Unk09C18FD0 *, Unk089BCC44 *, s32, s32, s32, s32);
void func_09C79370(Unk089BCC44 *, u8, u8, f32);
void func_09C7F420(Vec *, u16, s32, s32, f32);
void func_09C8A430(f32, Unk089BCC44 *, s32, s32);
void func_09C8ABE8(Unk089BCC44 *, s32, s32, s32, f32, Vec *);
void func_09C9BB28(Vec *, s32, f32, s32);

#define KEY(k) func_08864348(k, &o->unk80, 0)
#define SE(a, b) func_09C8A430(o->unk220.x, o, a, b)
#define VOICE(k) func_09B653C8_game_task(D_09C18FD0_game_task, o, k)
#define MOVE(a, b) func_09B418A8_game_task(o, a, b, 3.5f)

static inline bool test_54(Unk089BCC44 *o) {
    return o->vfunc_54() != 0;
}

void func_09B41C00_game_task(Unk089BCC44 *o) {

    Vec d;
    Vec v;
    f32 sc;
    Unk089BCC44_790 *s;

    s = &o->unk790;

    if (o->unk324[0] != o->unk790.unk44) {
        s->unk44 = o->unk324[0];
    }
    func_09B41930_game_task(o, s->unk44);
    switch (s->unk44) {
    case 0x3E9:
    case 0x3EA:
    case 0x3EB:
    case 0x3ED:
    case 0x3EE:
    case 0x3F1:
    case 0x3FA:
    case 0x407:
    case 0x408:
    case 0x412:
    case 0x416:
    case 0x41B:
    case 0x41D:
    case 0x41E:
    case 0x41F:
    case 0x420:
    case 0x422:
    case 0x424:
    case 0x425:
    case 0x426:
    case 0x428:
    case 0x429:
    case 0x42A:
    case 0x432:
    case 0x434:
    case 0x436:
        break;
    case 0x3EF:
        if (test_54(o)) {
            break;
        }
        if (KEY(10.0f)) {
            VOICE(0xE);
        }
        break;
    case 0x3F0:
        if (test_54(o)) {
            break;
        }
        if (KEY(10.0f)) {
            VOICE(0x10);
        }
        break;
    case 0x3F2:
        if (!test_54(o)) {
            if (KEY(10.0f)) {
                VOICE(0xB);
            }
        }
        if (KEY(14.0f)) {
            SE(2, 0xF);
        }
        break;
    case 0x3F3:
        if (KEY(10.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x3F4:
        if (!test_54(o)) {
            if (KEY(18.0f)) {
                VOICE(0xC);
            }
        }
        if (KEY(14.0f)) {
            SE(2, 0xF);
        }
        break;
    case 0x3F5: {
        f32 k = 10.0f;
        sc = 1.0f;
        if (KEY(k)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(o, 1, 0x1E, 1, sc, &v);
        }
        break;
    }
    case 0x3F6:
        if (!test_54(o)) {
            if (KEY(18.0f)) {
                VOICE(0xD);
            }
        }
        if (KEY(14.0f)) {
            SE(3, 0x10);
        }
        break;
    case 0x3F7: {
        f32 k = 10.0f;
        sc = 1.0f;
        if (KEY(k)) {
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(o, 1, 0x1E, 1, sc, &v);
        }
        break;
    }
    case 0x3F8:
        if (KEY(18.0f)) {
            SE(2, 0x11);
        }
        if (KEY(22.0f)) {
            SE(3, 0x12);
        }
        break;
    case 0x3F9:
        if (func_09B31D38_game_task(o) == 1) {
            if (KEY(48.0f)) {
                SE(0x13, 0);
            }
        } else if (func_09B31D00_game_task(o) == 1) {
            if (KEY(54.0f)) {
                SE(0x13, 0);
            }
        } else {
            if (KEY(50.0f)) {
                SE(0x13, 0);
            }
        }
        break;
    case 0x3FB:
        if (func_09B31D00_game_task(o) == 1) {
            if (KEY(14.0f)) {
                SE(2, 0xF);
            }
            if (KEY(42.0f)) {
                SE(3, 0x10);
            }
        } else {
            if (KEY(10.0f)) {
                SE(3, 0x10);
            }
            if (KEY(38.0f)) {
                SE(2, 0x11);
            }
            if (KEY(42.0f)) {
                SE(3, 0x10);
            }
        }
        break;
    case 0x3FC:
        if (func_09B31D38_game_task(o) == 1) {
            if (KEY(12.0f)) {
                func_09C8A430(0.6f * o->unk220.x, o, 0xB, 0);
            }
        } else {
            if (KEY(8.0f)) {
                MOVE(1, 7);
            }
        }
        break;
    case 0x3FD:
        if (KEY(22.0f) || KEY(92.0f) || KEY(160.0f) || KEY(210.0f) || KEY(246.0f)) {
            SE(2, 0x11);
        }
        if (KEY(64.0f) || KEY(134.0f) || KEY(170.0f) || KEY(200.0f)) {
            SE(3, 0x12);
        }
        if (KEY(254.0f)) {
            SE(2, 0);
        }
        if (KEY(42.0f)) {
            VOICE(0x1B);
        }
        break;
    case 0x3FE:
        if (o->unk298 == 3 && o->unk299 == 0x24) {
            break;
        }
        if (!test_54(o)) {
            func_09B41AB8_game_task(o, 4, 5);
        }
        if (KEY(8.0f)) {
            if (func_08865BAC(o)) {
                func_08865F24(o, &v, 1);
                v.y = o->unk2CC;
                func_09C9BB28(&v, 6, 1.0f, o->unk1E8);
            }
        }
        if (KEY(52.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x409:
        if (KEY(84.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x40A:
        if (KEY(170.0f)) {
            MOVE(0x10, 7);
        }
        break;
    case 0x410:
        if (func_09B31CC8_game_task(o) != 1) {
            break;
        }
        if (KEY(70.0f)) {
            SE(2, 0xF);
        }
        if (KEY(92.0f)) {
            SE(2, 0x11);
        }
        if (KEY(104.0f)) {
            MOVE(0x10, 7);
        }
        break;
    case 0x411:
        if (func_09B31D00_game_task(o) != 1) {
            break;
        }
        if (KEY(38.0f) || KEY(124.0f)) {
            SE(3, 0x22);
        }
        if (KEY(76.0f) || KEY(172.0f)) {
            SE(2, 0x21);
        }
        if (KEY(200.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x413:
        if (func_09B31D38_game_task(o) != 1) {
            break;
        }
        if (KEY(48.0f)) {
            SE(3, 0x22);
        }
        if (KEY(22.0f) || KEY(74.0f)) {
            SE(2, 0x21);
        }
        break;
    case 0x414:
        if (func_09B31D38_game_task(o) != 1) {
            break;
        }
        if (KEY(30.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x417:
        if (KEY(102.0f)) {
            if (func_08865BAC(o)) {
                func_08865F24(o, &v, 1);
                v.y = o->unk2CC;
                d.x = 0.0f;
                d.y = 0.0f;
                d.z = 330.0f * o->unk220.x;
                rot_yp(&d, 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
                v.x += d.x;
                v.y += d.y;
                v.z += d.z;
                func_09C9BB28(&v, 6, 0.8f, o->unk1E8);
            }
        }
        break;
    case 0x418:
        if (func_09B31D00_game_task(o) == 1) {
            if (KEY(34.0f)) {
                SE(3, 0x10);
            }
        } else if (func_09B31D38_game_task(o)) {
            if (KEY(30.0f)) {
                SE(2, 0xF);
            }
            if (KEY(56.0f)) {
                MOVE(1, 7);
            }
        } else {
            if (KEY(12.0f)) {
                SE(2, 0xF);
            }
            if (KEY(38.0f)) {
                MOVE(0x10, 7);
            }
        }
        break;
    case 0x419:
        if (func_09B31D00_game_task(o) != 1) {
            break;
        }
        if (KEY(10.0f)) {
            func_09B418A8_game_task(o, 1, 0x28, 1.0f);
            if (func_08865BAC(o) != 0) {
                func_09C7F420(&o->unk200, o->unk1F4, 0xA, 0, 0.4f * o->unk220.x);
            }
        }
        break;
    case 0x41C:
        if (func_09B31CC8_game_task(o) == 1) {
            if (o->unk1E8 == 0x33 || o->unk1E8 == 0x54) {
                if (o->unk579 > 0) {
                    break;
                }
                if (KEY(38.0f)) {
                    VOICE(0x17);
                    func_09C79370(o, 5, 2, 0.4f * o->unk220.x);
                }
            } else {
                if (KEY(60.0f)) {
                    MOVE(1, 7);
                }
            }
        } else if (o->unk1E8 == 0x34 || o->unk1E8 == 0x55) {
            if (D_089CC438->unk422 != 0) {
                break;
            }
            if (KEY(70.0f)) {
                func_09B658B8_game_task(D_09C18FD0_game_task, o, 7, 0, 0, 0);
            }
        } else {
            if (func_09B31D38_game_task(o) != 1) {
                break;
            }
            if (KEY(38.0f)) {
                VOICE(0x2E);
                func_09C79370(o, 5, 2, 0.4f * o->unk220.x);
            }
        }
        break;
    case 0x421:
        if (func_09B31D00_game_task(o) != 1) {
            break;
        }
        if (KEY(66.0f)) {
            MOVE(2, 7);
        }
        break;
    case 0x423:
        if (test_54(o)) {
            break;
        }
        if (KEY(64.0f)) {
            VOICE(0x17);
            func_09C79370(o, 5, 2, 0.4f * o->unk220.x);
        }
        break;
    case 0x427:
        if (KEY(108.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x42B:
        if (KEY(10.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x42C:
        if (KEY(180.0f)) {
            MOVE(0x10, 7);
        }
        break;
    case 0x42D:
        if (KEY(28.0f) || KEY(78.0f)) {
            MOVE(4, 7);
        }
        break;
    case 0x42E:
        if (KEY(28.0f) || KEY(78.0f)) {
            MOVE(4, 7);
        }
        break;
    case 0x42F:
        if (KEY(18.0f)) {
            VOICE(0x1C);
        }
        break;
    case 0x431:
        if (func_09B31D00_game_task(o) == 1) {
            if (KEY(16.0f)) {
                MOVE(1, 7);
            }
        } else {
            if (KEY(30.0f)) {
                MOVE(1, 7);
            }
        }
        break;
    case 0x433:
        if (KEY(92.0f)) {
            MOVE(4, 7);
        }
        break;
    case 0x435:
        if (KEY(108.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x437:
        if (func_09B31D00_game_task(o) != 1) {
            break;
        }
        if (KEY(30.0f)) {
            MOVE(0x10, 7);
        }
        break;
    case 0x438:
        if (func_09B31D38_game_task(o) != 1) {
            break;
        }
        if (KEY(74.0f)) {
            VOICE(0x28);
        }
        break;
    case 0x439:
        if (func_09B31D00_game_task(o) != 1) {
            break;
        }
        if (KEY(44.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x43A:
        if (func_09B31D00_game_task(o) == 1) {
            if (KEY(96.0f)) {
                MOVE(0x10, 7);
            }
        } else {
            if (func_09B31D38_game_task(o) != 1) {
                break;
            }
            if (KEY(26.0f)) {
                SE(0x13, 0);
            }
        }
        break;
    case 0x43B:
        if (func_09B31D00_game_task(o) != 1) {
            break;
        }
        if (KEY(56.0f)) {
            MOVE(0x10, 7);
        }
        if (KEY(90.0f)) {
            MOVE(2, 7);
        }
        break;
    case 0x43C: {
        f32 k;
        if (func_09B31D38_game_task(o) != 1) {
            break;
        }
        k = 2.0f;
        if (o->unk4B0 != 1.0f) {
            k *= o->unk4B0;
        }
        if (KEY(k)) {
            func_09C8A430(0.6f * o->unk220.x, o, 0xB, 0);
        }
        break;
    }
    case 0x43D:
        if (func_09B31CC8_game_task(o) != 1 && func_09B31D38_game_task(o) != 1) {
            break;
        }
        if (KEY(44.0f)) {
            VOICE(9);
        }
        if (KEY(50.0f)) {
            VOICE(0x14);
        }
        if (KEY(48.0f) || KEY(78.0f)) {
            MOVE(1, 7);
        }
        break;
    case 0x43E:
        if (func_09B31CC8_game_task(o) == 1) {
            if (KEY(60.0f) || KEY(94.0f)) {
                SE(3, 0x12);
            }
        } else {
            if (func_09B31D38_game_task(o) != 1) {
                break;
            }
            if (KEY(52.0f)) {
                SE(2, 0xF);
            }
            if (KEY(62.0f)) {
                SE(3, 0x10);
            }
            if (KEY(96.0f)) {
                MOVE(1, 7);
            }
        }
        break;
    case 0x43F:
        if (func_09B31D38_game_task(o) != 1) {
            break;
        }
        if (KEY(16.0f) || KEY(52.0f) || KEY(84.0f)) {
            SE(2, 0xF);
        }
        if (KEY(46.0f) || KEY(90.0f)) {
            SE(3, 0x10);
        }
        break;
    case 0x440:
        if (func_09B31D00_game_task(o) == 1) {
            if (KEY(36.0f)) {
                func_09B418A8_game_task(o, 0x10, 0x13, 1.0f);
            }
        } else {
            if (KEY(22.0f)) {
                func_09B418A8_game_task(o, 0x10, 0x13, 1.0f);
            }
            if (KEY(24.0f)) {
                if (func_08865BAC(o)) {
                    func_08865F24(o, &v, 0x10);
                    o->unk2CC += 20.0f;
                    v.y = o->unk2CC;
                    func_09C7F420(&v, o->unk1F4, 0xA, 0, 0.6f * o->unk220.x);
                }
            }
        }
    case 0x442:
        if (func_09B31D38_game_task(o) != 1) {
            break;
        }
        if (KEY(36.0f)) {
            MOVE(1, 7);
        }
        break;
    default:
        func_09B41B48_game_task(o);
        break;
    }
}
}
