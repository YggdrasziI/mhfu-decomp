/* unit_09A664F0: 0x09A664F0-0x09A67468, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A664F0_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060_game_sub;

extern void func_09A686C0_game_task(Unk09A652A0 *);
extern void func_08865934(UnkObj_A *);
extern void func_09A6A768_game_task(Unk09A652A0 *);
extern void func_09A6ACC8_game_task(Unk09A652A0 *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09A6B030_game_task(Unk09A652A0 *);
extern s32 func_088D69F0(Unk09A652A0 *);
extern void func_09A6D318_game_task(Unk09A652A0 *);
extern void func_09A67468_game_task(Unk09A652A0 *);
extern s32 func_09AA8EC8_game_task(Unk09A652A0 *);
extern void func_088D6B00(UnkObj_A *);
extern void func_088D6D10(UnkObj_A *);
extern void func_088D71B8(UnkObj_A *);
extern u16 func_09AA6A18_game_task(Unk09A652A0 *, char *, u8 *, u8 *);
extern s32 func_088966C0(Unk089CBBEC *, u16);
extern void func_09A6E090_game_task(Unk09A652A0 *);
extern void func_09CB2440(Unk09A652A0 *);
extern void func_09CB24D0(Unk09A652A0 *);
extern void func_09CB2488(Unk09A652A0 *);
extern void func_08865A2C(UnkObj_A *);
extern void func_088D5C7C(UnkObj_A *);
extern void func_09A6FA68_game_task(Unk09A652A0 *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C416E0(UnkObj_A *, s32);
extern s32 func_09C3D3E8(Unk09D1A060 *, Vec *, Unk09A652A0 *, s32);
extern void func_09A6E638_game_task(Unk09A652A0 *);
extern s32 func_09C3E598(Unk09D1A060 *, Unk09A652A0 *, char *, char *, f32 *, char *, s32 *);
extern void func_09A6E7C8_game_task(Unk09A652A0 *);
extern u8 func_09AA8858_game_task(Unk09A652A0 *);
extern void func_08865BD0(UnkObj_A *);
extern s32 func_09A8BAE0_game_task(Unk09A652A0 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09AA9128_game_task(UnkObj_A *);
extern u8 func_088DACA4(Unk09A652A0 *);
extern s32 func_09A8BA20_game_task(Unk09A652A0 *);
extern s32 func_08814048(Unk089CBBE4 *, Unk09A652A0 *);
extern void func_09C374D8(Unk09A652A0 *, f32);
extern s32 func_09BB0EE0_game_task(Unk09A652A0 *);
extern void func_09BB0E08_game_task(Unk09A652A0 *);
extern void func_09A6E8E0_game_task(Unk09A652A0 *);
extern void func_09A6EB50_game_task(Unk09A652A0 *);
extern void func_09A6EA30_game_task(Unk09A652A0 *);

static inline bool is_local(Unk09A652A0 *o) {
    return o->unk1E6 == D_089CC438->unk28;
}

void func_09A664F0_game_task(Unk09A652A0 *o) {
    u8 c4F;
    u8 c4C[3];
    f32 h48;
    char buf30[0x18];
    Vec v20;
    s32 t;
    u8 m;

    func_09A686C0_game_task(o);
    func_08865934(o);
    o->unk674 = 0;
    o->unk614 &= ~8;
    if ((s32)((o->unk614 & 2) != 0) == 0) {
        func_09A6A768_game_task(o);
        func_09A6ACC8_game_task(o);
    }
    o->unk210.x = o->unk200.x;
    o->unk210.y = o->unk200.y;
    o->unk210.z = o->unk200.z;
    o->unk210.w = o->unk200.w;
    o->unk410 &= ~2;
    o->unk614 &= ~0x14;
    if (is_local(o) != 1 || ((u8)func_08865CB8(o, 0, 9) == 0 && (u8)func_08865CB8(o, 0, 0x1B) == 0)) {
        o->unk675 = 0;
    }
    func_09A6B030_game_task(o);
    o->unk614 &= ~0x20;
    if (o->unk2E4 > 0) {
        switch (func_088D69F0(o)) {
        case 1:
            o->vfunc_6C(2, 0x15, 0);
            break;
        case 2:
            if ((u8)func_08865CB8(o, 2, 0x16) == 0 && (u8)func_08865CB8(o, 2, 0x18) == 0) {
                o->vfunc_6C(2, 0x16, 0);
            }
            break;
        }
    }
    o->vfunc_5C();
    o->vfunc_60();
    o->vfunc_64();
    if (o->unk33C == 0) {
        func_09A6D318_game_task(o);
        func_09A67468_game_task(o);
        if ((s32)((o->unk410 & 4) != 0) == 1) {
            func_09A67468_game_task(o);
            o->unk410 &= ~4;
        }
        func_09AA8EC8_game_task(o);
        func_088D6B00(o);
        func_088D6D10(o);
        if (o->unk298 != 4) {
            func_088D71B8(o);
        }
    }
    if ((s32)((o->unk614 & 4) != 0) == 1) {
        o->unk614 |= 0x20;
    } else {
        o->unk614 &= ~0x20;
    }
    if (is_local(o) == 1) {
        switch ((u16)func_09AA6A18_game_task(o, buf30, c4C, &c4F)) {
        case 0x18:
            func_088966C0(D_089CBBEC, 1);
            break;
        case 0x21:
            func_088966C0(D_089CBBEC, 3);
            break;
        case 0x1E:
            func_088966C0(D_089CBBEC, 4);
            break;
        }
    }
    if ((s32)((o->unk410 & 8) != 0) == 0) {
        o->unk410 &= ~0x10;
    }
    func_09A6E090_game_task(o);
    if (o->unk424 & 0x200) {
        func_09CB2440(o);
    }
    if (o->unk424 & 0x800) {
        func_09CB24D0(o);
    }
    if (o->unk424 & 0x1000) {
        func_09CB2488(o);
    }
    o->unk565 = 0;
    o->unk614 &= ~0x40;
    func_08865A2C(o);
    if ((u8)func_08865CB8(o, 0, 0x27) == 0 || ((u8)func_08865CB8(o, 0, 0x27) == 1 && o->unk1D6 == 0)) {
        func_088D5C7C(o);
    }
    func_09A6FA68_game_task(o);
    if (((u8)func_08865CB8(o, 0, 0x1B) == 0 || (u8)func_08865CB8(o, 0, 0x1E) == 0) && (u8)func_08865BAC(o) != 0) {
        func_09C416E0(o, 0);
    }
    if (o->unk1E6 == D_089CC438->unk28 && o->unk298 == 0 && (o->unk299 == 1 || o->unk299 == 3 || o->unk299 == 0x13) &&
        (u8)func_08865BAC(o) != 0) {
        func_09C3D3E8(D_09D1A060_game_sub, &v20, o, 1);
    }
    func_09A6E638_game_task(o);
    if (o->unk1E6 == D_089CC438->unk28 &&
        func_09C3E598(D_09D1A060_game_sub, o, (char *)&o->unk200, (char *)&o->unk290, &h48, (char *)&o->unk2A0, 0) == 1) {
        o->unk2CC = h48;
    }
    if ((u8)func_08865BAC(o) != 0) {
        func_09A6E7C8_game_task(o);
        if (o->unk1E0 != 0 && o->unk280 != 2 && (u8)func_09AA8858_game_task(o) != 1) {
            switch (o->unk298) {
            case 0:
                switch (o->unk299) {
                case 8: case 9: case 0xF: case 0x14: case 0x1A: case 0x1C: case 0x1D: case 0x2D: case 0x2E:
                case 0x2F: case 0x31: case 0x32: case 0x3B: case 0x3C: case 0x3D: case 0x44: case 0x59: case 0x5D:
                case 0x60: case 0x7D: case 0x7E:
                    break;
                default:
                    o->vfunc_6C(0, 8, 0);
                    break;
                }
                break;
            case 1:
            case 5:
                o->vfunc_6C(0, 8, 0);
                break;
            }
        }
    }
    if (o->unk1E6 == D_089CC438->unk28 && o->unk280 != 2 && o->unk29C == 0 && (u8)func_08865CB8(o, 0, 0x3A) == 0 &&
        o->unk298 != 4 && (u8)func_08865BAC(o) != 0) {
        f32 f2 = o->unk2CC;
        f32 f0 = o->unk200.y;
        if (f0 < f2) {
            o->unk200.y = f2;
            o->unk29C = 0;
        } else if (f0 >= f2) {
            if (f0 - f2 < 30.0f) {
                o->unk200.y = f2;
                o->unk29C = 0;
            } else if (o->unk2E4 > 0) {
                o->unk280 = 2;
                switch (o->unk298) {
                default:
                    if (o->unk298 == 2) {
                        switch (o->unk299) {
                        case 0x1B: case 0x1E: case 0x1F: case 0x20: case 0x21: case 0x22: case 0x23:
                            o->vfunc_6C(2, 0x24, 0);
                            break;
                        default:
                            o->vfunc_6C(0, 9, 0);
                            break;
                        }
                    } else if (o->unk298 == 0 && o->unk299 == 0x7E) {
                        o->vfunc_6C(2, 0x24, 0);
                    } else {
                        o->vfunc_6C(0, 9, 0);
                    }
                    break;
                case 5:
                    o->vfunc_6C(5, 6, 0);
                    break;
                }
            }
        }
    }
    o->unk614 |= 0x800;
    func_08865BD0(o);
    if (o->unk298 != 2 && o->unk298 != 3) {
        if ((s32)((o->unk410 & 8) != 0) == 1 && (o->unk1E8 == 1 || o->unk1E8 == 5) && func_09A8BAE0_game_task(o) != 0) {
            if (o->unk298 == 0) {
                switch (o->unk299) {
                case 0x1C: case 0x67: case 0x68: case 0x69: case 0x6A:
                    break;
                case 0x1B: case 0x3A:
                    o->unk614 &= ~0x1000;
                    break;
                default:
                    o->unk614 ^= 0x1000;
                    break;
                }
            } else if (o->unk298 != 6) {
                if ((u8)func_08865CB8(o, 1, 3) == 0) {
                    o->unk614 ^= 0x1000;
                }
            }
            if (o->unk280 == 2) {
                o->unk614 &= ~0x1000;
            }
            if ((u8)D_09A4F060->unk0->vfunc_A0() == 0) {
                if ((u8)func_08865BAC(o) == 1) {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                func_09AA9128_game_task(o);
            }
        } else if ((s32)((o->unk410 & 8) != 0) == 0) {
            if ((u8)func_088DACA4(o) == 1) {
                if (o->unk484 & 0x200) {
                    o->unk614 ^= 0x1000;
                }
            } else if ((u8)func_08865CB8(o, 0, 0x65) != 0 || (u8)func_08865CB8(o, 0, 0x66) != 0) {
                o->unk614 |= 0x1000;
            } else {
                func_09AA9128_game_task(o);
            }
        } else if (o->unk5F3 != 1) {
            if ((u8)func_08865CB8(o, 0, 0x65) != 0 || (u8)func_08865CB8(o, 0, 0x66) != 0) {
                o->unk614 |= 0x1000;
            } else {
                func_09AA9128_game_task(o);
            }
        }
        if ((s32)((o->unk614 & 0x1000) != 0) == 1) {
            if ((u8)func_09A8BA20_game_task(o) == 1) {
                o->unk564 = 10;
                if ((u8)func_08814048(D_089CBBE4, o) == 1) {
                    o->unk4 |= 4;
                }
            }
        } else if (is_local(o) != 0 || (s32)((o->unk111C & 2) != 0) != 0) {
            o->unk4 &= ~4;
        }
    }
    func_09C374D8(o, 40.0f);
    if ((s32)((o->unk614 & 0x1000) != 0) == 0) {
        o->unk564 = 0;
    }
    if (o->unk1E8 == 8 && (s16)func_09BB0EE0_game_task(o) == 0) {
        func_09BB0E08_game_task(o);
    }
    if ((u8)func_08865BAC(o) != 0) {
        func_09A6E8E0_game_task(o);
        t = D_08A631A0->unkF7A554;
        if (t % 30 == 0) {
            o->vfunc_54(2, 0, 0, 0);
        } else {
            m = D_09A1DAEC->unk0;
            if (m == 0 || (m == 1 && t % 5 == 0) || (m == 2 && t % 10 == 0)) {
                switch (t & 3) {
                case 0:
                    o->vfunc_54(0xB, 0, 0, 1);
                    break;
                case 1:
                    o->vfunc_54(0xC, 0, 0, 1);
                    break;
                case 2:
                    o->vfunc_54(0xD, 0, 0, 1);
                    break;
                case 3:
                    o->vfunc_54(0xE, 0, 0, 1);
                    break;
                }
            }
        }
        if (is_local(o) == 1 && (s32)((o->unk614 & 0x1000) != 0) == 0 && (s32)((o->unk614 & 0x8000) != 0) == 1) {
            if ((u8)func_088DACA4(o) == 1 && ((u8)func_08865CB8(o, 0, 0x36) != 1 || o->unk1D6 < 9)) {
                func_09A6EB50_game_task(o);
            } else if ((o->unk1E8 == 1 || o->unk1E8 == 5) && o->unk564 == 0 && (s32)((o->unk410 & 8) != 0) == 1 &&
                       o->unk298 != 2 && o->unk298 != 6 &&
                       (D_089CBBE4->unkB0[0].unkA0.view0.unk8F != 0 || D_089CBBE4->unkA8D != 0 ||
                        D_089CC438->unk6ADE0 == 1)) {
                func_09A6EA30_game_task(o);
            }
        }
    }
}

}
