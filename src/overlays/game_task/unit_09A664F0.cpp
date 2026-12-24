/* unit_09A664F0: 0x09A664F0-0x09A67468, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A664F0_game_task.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct VB { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(s32, s32, s32, s32); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(s32, s32, s32); };
struct VC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual s32 vA0(); };

struct Obj : VB {
    s32 w4;
    char pad0[0x1CE];
    u8 b1D6;
    char pad1[0x9];
    u8 b1E0;
    char pad2[0x5];
    u16 h1E6;
    u8 b1E8;
    char pad3[0x17];
    f32 f200;
    f32 f204;
    f32 f208;
    f32 f20C;
    f32 f210;
    f32 f214;
    f32 f218;
    f32 f21C;
    char pad4[0x60];
    u8 b280;
    char pad5[0xF];
    char c290[0x8];
    u8 b298;
    u8 b299;
    char pad6[0x2];
    u8 b29C;
    char pad7[0x3];
    char c2A0[0x4];
    char pad8[0x28];
    f32 f2CC;
    char pad9[0x14];
    s16 h2E4;
    char pad10[0x56];
    u8 b33C;
    char pad11[0xD3];
    u32 f410;
    char pad12[0x10];
    u16 h424;
    char pad13[0x5E];
    s32 w484;
    char pad14[0xDC];
    u8 b564;
    u8 b565;
    char pad15[0x8D];
    u8 b5F3;
    char pad16[0x20];
    u32 f614;
    char pad17[0x5C];
    u8 b674;
    u8 b675;
    char pad18[0xAA6];
    s32 w111C;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern char *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern u8 *D_09A1DAEC;
extern Unk09A4F060 *D_09A4F060;
extern char *D_09D1A060;

extern void func_09A686C0_game_task(Obj *);
extern void func_08865934(Obj *);
extern void func_09A6A768_game_task(Obj *);
extern void func_09A6ACC8_game_task(Obj *);
extern u8 func_08865CB8(Obj *, s32, s32);
extern void func_09A6B030_game_task(Obj *);
extern s32 func_088D69F0(Obj *);
extern void func_09A6D318_game_task(Obj *);
extern void func_09A67468_game_task(Obj *);
extern s32 func_09AA8EC8_game_task(Obj *);
extern void func_088D6B00(Obj *);
extern void func_088D6D10(Obj *);
extern void func_088D71B8(Obj *);
extern u16 func_09AA6A18_game_task(Obj *, char *, u8 *, u8 *);
extern s32 func_088966C0(Unk089CBBEC *, u16);
extern void func_09A6E090_game_task(Obj *);
extern void func_09CB2440(Obj *);
extern void func_09CB24D0(Obj *);
extern void func_09CB2488(Obj *);
extern void func_08865A2C(Obj *);
extern void func_088D5C7C(Obj *);
extern void func_09A6FA68_game_task(Obj *);
extern u8 func_08865BAC(Obj *);
extern void func_09C416E0(Obj *, s32);
extern s32 func_09C3D3E8(char *, Vec *, Obj *, s32);
extern void func_09A6E638_game_task(Obj *);
extern s32 func_09C3E598(char *, Obj *, char *, char *, f32 *, char *, s32);
extern void func_09A6E7C8_game_task(Obj *);
extern u8 func_09AA8858_game_task(Obj *);
extern void func_08865BD0(Obj *);
extern s32 func_09A8BAE0_game_task(Obj *);
extern s32 func_08883988(char *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09AA9128_game_task(Obj *);
extern u8 func_088DACA4(Obj *);
extern s32 func_09A8BA20_game_task(Obj *);
extern s32 func_08814048(Unk089CBBE4 *, Obj *);
extern void func_09C374D8(Obj *, f32);
extern s32 func_09BB0EE0_game_task(Obj *);
extern void func_09BB0E08_game_task(Obj *);
extern void func_09A6E8E0_game_task(Obj *);
extern void func_09A6EB50_game_task(Obj *);
extern void func_09A6EA30_game_task(Obj *);

static inline bool is_local(Obj *o) {
    return o->h1E6 == D_089CC438->unk28;
}

void func_09A664F0_game_task(Obj *o) {
    u8 c4F;
    u8 c4C[3];
    f32 h48;
    char buf30[0x18];
    Vec v20;
    s32 t;
    u8 m;

    func_09A686C0_game_task(o);
    func_08865934(o);
    o->b674 = 0;
    o->f614 &= ~8;
    if ((s32)((o->f614 & 2) != 0) == 0) {
        func_09A6A768_game_task(o);
        func_09A6ACC8_game_task(o);
    }
    o->f210 = o->f200;
    o->f214 = o->f204;
    o->f218 = o->f208;
    o->f21C = o->f20C;
    o->f410 &= ~2;
    o->f614 &= ~0x14;
    if (is_local(o) != 1 || ((u8)func_08865CB8(o, 0, 9) == 0 && (u8)func_08865CB8(o, 0, 0x1B) == 0)) {
        o->b675 = 0;
    }
    func_09A6B030_game_task(o);
    o->f614 &= ~0x20;
    if (o->h2E4 > 0) {
        switch (func_088D69F0(o)) {
        case 1:
            o->v6C(2, 0x15, 0);
            break;
        case 2:
            if ((u8)func_08865CB8(o, 2, 0x16) == 0 && (u8)func_08865CB8(o, 2, 0x18) == 0) {
                o->v6C(2, 0x16, 0);
            }
            break;
        }
    }
    o->v5C();
    o->v60();
    o->v64();
    if (o->b33C == 0) {
        func_09A6D318_game_task(o);
        func_09A67468_game_task(o);
        if ((s32)((o->f410 & 4) != 0) == 1) {
            func_09A67468_game_task(o);
            o->f410 &= ~4;
        }
        func_09AA8EC8_game_task(o);
        func_088D6B00(o);
        func_088D6D10(o);
        if (o->b298 != 4) {
            func_088D71B8(o);
        }
    }
    if ((s32)((o->f614 & 4) != 0) == 1) {
        o->f614 |= 0x20;
    } else {
        o->f614 &= ~0x20;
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
    if ((s32)((o->f410 & 8) != 0) == 0) {
        o->f410 &= ~0x10;
    }
    func_09A6E090_game_task(o);
    if (o->h424 & 0x200) {
        func_09CB2440(o);
    }
    if (o->h424 & 0x800) {
        func_09CB24D0(o);
    }
    if (o->h424 & 0x1000) {
        func_09CB2488(o);
    }
    o->b565 = 0;
    o->f614 &= ~0x40;
    func_08865A2C(o);
    if ((u8)func_08865CB8(o, 0, 0x27) == 0 || ((u8)func_08865CB8(o, 0, 0x27) == 1 && o->b1D6 == 0)) {
        func_088D5C7C(o);
    }
    func_09A6FA68_game_task(o);
    if (((u8)func_08865CB8(o, 0, 0x1B) == 0 || (u8)func_08865CB8(o, 0, 0x1E) == 0) && (u8)func_08865BAC(o) != 0) {
        func_09C416E0(o, 0);
    }
    if (o->h1E6 == D_089CC438->unk28 && o->b298 == 0 && (o->b299 == 1 || o->b299 == 3 || o->b299 == 0x13) &&
        (u8)func_08865BAC(o) != 0) {
        func_09C3D3E8(D_09D1A060, &v20, o, 1);
    }
    func_09A6E638_game_task(o);
    if (o->h1E6 == D_089CC438->unk28 &&
        func_09C3E598(D_09D1A060, o, (char *)&o->f200, o->c290, &h48, o->c2A0, 0) == 1) {
        o->f2CC = h48;
    }
    if ((u8)func_08865BAC(o) != 0) {
        func_09A6E7C8_game_task(o);
        if (o->b1E0 != 0 && o->b280 != 2 && (u8)func_09AA8858_game_task(o) != 1) {
            switch (o->b298) {
            case 0:
                switch (o->b299) {
                case 8: case 9: case 0xF: case 0x14: case 0x1A: case 0x1C: case 0x1D: case 0x2D: case 0x2E:
                case 0x2F: case 0x31: case 0x32: case 0x3B: case 0x3C: case 0x3D: case 0x44: case 0x59: case 0x5D:
                case 0x60: case 0x7D: case 0x7E:
                    break;
                default:
                    o->v6C(0, 8, 0);
                    break;
                }
                break;
            case 1:
            case 5:
                o->v6C(0, 8, 0);
                break;
            }
        }
    }
    if (o->h1E6 == D_089CC438->unk28 && o->b280 != 2 && o->b29C == 0 && (u8)func_08865CB8(o, 0, 0x3A) == 0 &&
        o->b298 != 4 && (u8)func_08865BAC(o) != 0) {
        f32 f2 = o->f2CC;
        f32 f0 = o->f204;
        if (f0 < f2) {
            o->f204 = f2;
            o->b29C = 0;
        } else if (f0 >= f2) {
            if (f0 - f2 < 30.0f) {
                o->f204 = f2;
                o->b29C = 0;
            } else if (o->h2E4 > 0) {
                o->b280 = 2;
                switch (o->b298) {
                default:
                    if (o->b298 == 2) {
                        switch (o->b299) {
                        case 0x1B: case 0x1E: case 0x1F: case 0x20: case 0x21: case 0x22: case 0x23:
                            o->v6C(2, 0x24, 0);
                            break;
                        default:
                            o->v6C(0, 9, 0);
                            break;
                        }
                    } else if (o->b298 == 0 && o->b299 == 0x7E) {
                        o->v6C(2, 0x24, 0);
                    } else {
                        o->v6C(0, 9, 0);
                    }
                    break;
                case 5:
                    o->v6C(5, 6, 0);
                    break;
                }
            }
        }
    }
    o->f614 |= 0x800;
    func_08865BD0(o);
    if (o->b298 != 2 && o->b298 != 3) {
        if ((s32)((o->f410 & 8) != 0) == 1 && (o->b1E8 == 1 || o->b1E8 == 5) && func_09A8BAE0_game_task(o) != 0) {
            if (o->b298 == 0) {
                switch (o->b299) {
                case 0x1C: case 0x67: case 0x68: case 0x69: case 0x6A:
                    break;
                case 0x1B: case 0x3A:
                    o->f614 &= ~0x1000;
                    break;
                default:
                    o->f614 ^= 0x1000;
                    break;
                }
            } else if (o->b298 != 6) {
                if ((u8)func_08865CB8(o, 1, 3) == 0) {
                    o->f614 ^= 0x1000;
                }
            }
            if (o->b280 == 2) {
                o->f614 &= ~0x1000;
            }
            if ((u8)((VC *)D_09A4F060->unk0)->vA0() == 0) {
                if ((u8)func_08865BAC(o) == 1) {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                func_09AA9128_game_task(o);
            }
        } else if ((s32)((o->f410 & 8) != 0) == 0) {
            if ((u8)func_088DACA4(o) == 1) {
                if (o->w484 & 0x200) {
                    o->f614 ^= 0x1000;
                }
            } else if ((u8)func_08865CB8(o, 0, 0x65) != 0 || (u8)func_08865CB8(o, 0, 0x66) != 0) {
                o->f614 |= 0x1000;
            } else {
                func_09AA9128_game_task(o);
            }
        } else if (o->b5F3 != 1) {
            if ((u8)func_08865CB8(o, 0, 0x65) != 0 || (u8)func_08865CB8(o, 0, 0x66) != 0) {
                o->f614 |= 0x1000;
            } else {
                func_09AA9128_game_task(o);
            }
        }
        if ((s32)((o->f614 & 0x1000) != 0) == 1) {
            if ((u8)func_09A8BA20_game_task(o) == 1) {
                o->b564 = 10;
                if ((u8)func_08814048(D_089CBBE4, o) == 1) {
                    o->w4 |= 4;
                }
            }
        } else if (is_local(o) != 0 || (s32)((o->w111C & 2) != 0) != 0) {
            o->w4 &= ~4;
        }
    }
    func_09C374D8(o, 40.0f);
    if ((s32)((o->f614 & 0x1000) != 0) == 0) {
        o->b564 = 0;
    }
    if (o->b1E8 == 8 && (s16)func_09BB0EE0_game_task(o) == 0) {
        func_09BB0E08_game_task(o);
    }
    if ((u8)func_08865BAC(o) != 0) {
        func_09A6E8E0_game_task(o);
        t = D_08A631A0->unkF7A554;
        if (t % 30 == 0) {
            o->v54(2, 0, 0, 0);
        } else {
            m = *D_09A1DAEC;
            if (m == 0 || (m == 1 && t % 5 == 0) || (m == 2 && t % 10 == 0)) {
                switch (t & 3) {
                case 0:
                    o->v54(0xB, 0, 0, 1);
                    break;
                case 1:
                    o->v54(0xC, 0, 0, 1);
                    break;
                case 2:
                    o->v54(0xD, 0, 0, 1);
                    break;
                case 3:
                    o->v54(0xE, 0, 0, 1);
                    break;
                }
            }
        }
        if (is_local(o) == 1 && (s32)((o->f614 & 0x1000) != 0) == 0 && (s32)((o->f614 & 0x8000) != 0) == 1) {
            if ((u8)func_088DACA4(o) == 1 && ((u8)func_08865CB8(o, 0, 0x36) != 1 || o->b1D6 < 9)) {
                func_09A6EB50_game_task(o);
            } else if ((o->b1E8 == 1 || o->b1E8 == 5) && o->b564 == 0 && (s32)((o->f410 & 8) != 0) == 1 &&
                       o->b298 != 2 && o->b298 != 6 &&
                       (D_089CBBE4->unkB0[0].unk12F != 0 || D_089CBBE4->unkA8D != 0 ||
                        D_089CC438->unk6ADE0 == 1)) {
                func_09A6EA30_game_task(o);
            }
        }
    }
}

}
