/* unit_09A75A80: 0x09A75A80-0x09A77750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A75A80_game_task.
 */
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09A75A80_game_task: picks the next action of an object (calls
 * func_09A77750_game_task with an action id) from its state bytes, timers,
 * the 64-bit flag word at +0x11E0 and its target at +0x1214. Names and
 * structures are hypotheses read from the code.
 *
 * Speed setting (divisions by constants as multiplications). Owns two jump
 * tables: jtbl_09C0C310 (46 words, switch on +0x299, only case 17 has a
 * body) and jtbl_09C0C3C8 (31 words, switch on +0x3CA).
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Ent {
    char pad0[0xC];
    f32 fC;
};

struct Pair {
    u16 id;
    s16 n;
};

struct Obj;
struct Obj {
    char pad0[0x1E0];
    u8 b1E0;
    char pad1E1[0x1F];
    Vec pos;
    char pad210[0x10];
    f32 f220;
    char pad224[0x5C];
    u8 b280;
    char pad281[0x4];
    u8 b285;
    char pad286[0xC];
    u16 h292;
    char pad294[0x4];
    u8 b298;
    u8 b299;
    u16 h29A;
    char pad29C[0x48];
    s16 h2E4;
    char pad2E6[0x78];
    u16 h35E;
    char pad360[0x28];
    s16 h388;
    char pad38A[0x40];
    u16 h3CA;
    char pad3CC[0x52];
    s16 h41E;
    char pad420[0x20];
    s16 h440;
    char pad442[0x4];
    s16 h446;
    char pad448[0x10];
    s16 h458;
    char pad45A[0xE];
    s16 h468;
    char pad46A[0x191];
    u8 b5FB;
    char pad5FC[0x6];
    u8 b602;
    char pad603[0xB0B];
    s16 h110E;
    char pad1110[0xC];
    u32 w111C;
    char pad1120[0xC0];
    u64 flags;
    char pad11E8[0x1];
    s8 c11E9;
    s8 c11EA;
    char pad11EB[0x5];
    s8 c11F0;
    s8 c11F1;
    char pad11F2[0x6];
    s8 c11F8;
    char pad11F9[0x2];
    s8 c11FB;
    char pad11FC[0x1];
    s8 c11FD;
    s8 c11FE;
    s8 c11FF;
    s8 c1200;
    s8 c1201;
    s8 c1202;
    s8 c1203;
    s8 c1204;
    s8 c1205;
    s8 c1206;
    s8 c1207;
    s8 c1208;
    char pad1209[0x3];
    u8 b120C;
    char pad120D[0x1];
    u8 b120E;
    u8 b120F;
    u8 b1210;
    char pad1211[0x3];
    Obj* tgt;
    char pad1218[0x4];
    Ent* ent;
    s32 w1220;
    char pad1224[0x190];
    s16 h13B4;
    s16 h13B6;
    s16 h13B8;
    s16 h13BA;
    s16 h13BC;
    s16 h13BE;
    s16 h13C0;
    s16 h13C2;
    s16 h13C4;
    s16 h13C6;
    u8 b13C8;
    char pad13C9[0x3];
    s8 c13CC;
    char pad13CD[0x1F7];
    s32 w15C4;
    u8 b15C8;
    char pad15C9[0x1];
    u8 b15CA;
    char pad15CB[0x1];
    u8 b15CC;
    char pad15CD[0x4];
    u8 b15D1;
    char pad15D2[0x1];
    u8 b15D3;
    s16 h15D4;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060;
extern char *D_09CE470C[][2];

extern void func_09A77750_game_task(Obj *, u8);
extern Ent *func_09A84DD8_game_task(Obj *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u8 func_088DAE98(Obj *, s32);
extern s32 func_088D852C(Obj *, u16, f32, f32);
extern Obj *func_09A83318_game_task(Obj *, s32, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09A83460_game_task(Obj *, s32, s32, s32);
extern char *func_09A83870_game_task(Obj *, s32, s32, s32);
extern Pair *func_08856884(Unk089CC438 *, s32);
extern u8 func_09A84A10_game_task(Obj *);
extern u8 func_09A6F278_game_task(Obj *, u8);
extern u8 func_09C411A8(Unk09D1A060 *, Vec *);
extern Ent *func_09A84AF0_game_task(Obj *, Obj *);
extern u8 func_09A87328_game_task(Obj *, Obj *);
extern u8 func_09A87748_game_task(Obj *);
extern void func_09A84CE0_game_task(Obj *, Obj *, Ent *, Vec *);
extern u8 func_09A87428_game_task(Obj *, Obj *);

void func_09A75A80_game_task(Obj *p);

}

void func_09A75A80_game_task(Obj *p) {
    Obj *s;
    char *r1;
    char *r2;
    u8 found;
    s16 i;
    u8 ok;
    Vec v;

    if (p->h13B8 == 0) {
        if ((p->b299 != 0x14 && p->tgt->b280 == 1) || (p->b299 == 0x14 && p->tgt->b280 != 1)) {
            if (p->h13B6 < 15 && p->b15D1 == 0) {
                p->h13B6++;
            }
        } else if (p->b280 == 1 && func_09A84DD8_game_task(p) != 0 && func_0884FA5C(D_089CC438, 1) == 0 &&
                   (bool)(p->flags & 0x20000000) == 0 && p->h13C6 == 0 && p->tgt->b298 == 0 &&
                   p->tgt->b299 == 0x5D) {
            if (p->h13B6 < 15) {
                if (++p->h13B6 == 15) {
                    p->b15D1 = 1;
                }
            }
        } else {
            if (p->b299 != 0x14 && p->tgt->b280 != 1) {
                p->b15D1 = 0;
                p->h13B6 = 0;
            } else {
                p->h13B6 = 0;
            }
        }
    }

    if (p->w15C4 > 0) {
        if (p->b299 == 2) {
            p->b15D3 = 1;
        } else if (p->b299 == 0x11) {
            if (p->b15D3 == 1) {
                func_09A77750_game_task(p, 0x16);
            } else {
                func_09A77750_game_task(p, 0x15);
            }
            p->b298 = 0;
            return;
        } else if ((p->b299 != 0 || (p->b120C > 8 && p->b120C != 13)) && p->b299 != 0x16) {
            func_09A77750_game_task(p, 0x16);
            p->b298 = 0;
            return;
        }
    }

    if (p->b285 != 0 && p->h35E == 0) {
        if (p->h458 > 0) {
            func_09A77750_game_task(p, 0x22);
            p->b298 = 2;
            return;
        }
        if (p->h446 > 0) {
            func_09A77750_game_task(p, 0x23);
            p->b298 = 2;
            return;
        }
        if (p->b13C8 == 1) {
            func_09A77750_game_task(p, 0x21);
            p->b298 = 2;
            p->b13C8 = 0;
        } else {
            if (p->b15CA == 1) {
                func_09A77750_game_task(p, 0x1E);
                p->b298 = 2;
                p->b15CA = 0;
                return;
            }
            if (p->h468 > 0 || p->h3CA == 7) {
                switch (p->h3CA) {
                case 0:
                case 1:
                case 5:
                case 6:
                    if ((u8)(p->h440 >= 50) == 1) {
                        func_09A77750_game_task(p, 0x24);
                        p->b298 = 2;
                    }
                    return;
                }
            }
            if (p->b299 == 0x22) {
                switch (p->h3CA) {
                case 1:
                case 7:
                case 5:
                case 6:
                case 0x13:
                case 0x14:
                case 0x16:
                case 0x17:
                case 0x18:
                case 0x19:
                case 0x1A:
                case 0x1B:
                case 0x1C:
                case 0x1D:
                case 0x1E:
                    return;
                }
            }
            switch (p->h3CA) {
            case 7:
                if (func_088DAE98(p, 0x10) == 0 || p->b5FB < 3) {
                    func_09A77750_game_task(p, 0x26);
                    p->b298 = 2;
                    break;
                }
            case 5:
                if ((func_088DAE98(p, 0x10) == 0 || p->b5FB < 2) && (bool)(p->flags & 0x400000000LL) == 0) {
                    func_09A77750_game_task(p, 0x26);
                    p->b298 = 2;
                    break;
                }
                return;
            case 6:
                if ((func_088DAE98(p, 0x10) == 0 || p->b5FB <= 0) && (bool)(p->flags & 0x400000000LL) == 0) {
                    func_09A77750_game_task(p, 0x25);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x13:
                if (func_088DAE98(p, 0x1000) == 0) {
                    func_09A77750_game_task(p, 0x28);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x14:
                if (func_088DAE98(p, 0x1000) == 0) {
                    func_09A77750_game_task(p, 0x27);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x16:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 <= 0) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x29);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x17:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 <= 0) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2A);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x18:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 <= 0) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2B);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x19:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 <= 0) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2C);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x1A:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 < 2) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x29);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x1B:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 < 2) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2A);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x1C:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 < 2) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2B);
                    p->b298 = 2;
                    break;
                }
                return;
            case 0x1D:
            case 0x1E:
                if ((func_088DAE98(p, 0x200) == 0 || p->b602 < 2) && (bool)(p->flags & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2C);
                    p->b298 = 2;
                    break;
                }
                return;
            case 2:
            case 3:
            case 4:
                func_09A77750_game_task(p, 0x1F);
                p->b298 = 2;
                break;
            case 11:
            case 14:
            case 15:
            case 16:
            case 21:
                break;
            default:
                if ((u8)(p->h440 >= 50) == 1) {
                    func_09A77750_game_task(p, 0x24);
                } else {
                    func_09A77750_game_task(p, 0x20);
                }
                p->b298 = 2;
                break;
            }
        }
        return;
    }

    if (p->b15CC == 1 && p->b280 != 2 && (bool)(p->w111C & 0x400) == 0 && p->h29A == p->tgt->h29A) {
        func_09A77750_game_task(p, 0x2D);
        p->b298 = 2;
        p->b15CC = 0;
        return;
    }

    if ((p->b299 == 0 && p->b120C == 1) || (p->b299 == 1 && p->b120C == 1) ||
        (p->b299 == 10 && p->b120C == 1) || (p->b299 == 13 && p->b120C == 1) || p->b299 == 15 ||
        p->b299 == 16 || p->b299 == 17 || p->b299 == 20 ||
        (p->b299 == 0x19 && (p->b120E == 1 || p->b120E == 2 || p->b120E == 3)) ||
        (p->b299 == 0x1A && (p->b120E == 1 || p->b120E == 2 || p->b120E == 3)) ||
        (p->b299 == 0x1B && (p->b120F == 1 || p->b120F == 2 || p->b120F == 10)) ||
        (p->b299 == 0x1C && (p->b120F == 1 || p->b120F == 2 || p->b120F == 10)) ||
        (p->b299 == 0x1D && (u32)(p->b1210 - 1) < 2)) {
        if (func_088D852C(p, 0, 85.0f, -300.0f) != 0) {
            func_09A77750_game_task(p, 0x17);
            p->b298 = 0;
            return;
        }
        if (func_088D852C(p, 0, 85.0f, -60.0f) != 0) {
            func_09A77750_game_task(p, 0x13);
            p->b298 = 0;
            return;
        }
    } else if (p->b280 != 2 && (bool)(p->w111C & 0x400) == 0 && p->b299 != 0x16 &&
               func_088D852C(p, 0, 0.0f, -60.0f) != 0) {
        func_09A77750_game_task(p, 0x18);
        p->b298 = 0;
        return;
    }

    if (p->b299 == 0x14 && p->tgt->b298 == 0 && (u32)(p->tgt->b299 - 0x4F) < 2) {
        func_09A77750_game_task(p, 0xE);
        p->b280 = 1;
        return;
    }

    switch (p->b299) {
    case 17:
        s = func_09A83318_game_task(p, 1000, 200000, 300);
        if (p->b1E0 == 0) {
            if (D_089CC438->unk2E == 4) {
                func_09A77750_game_task(p, 0xB);
                return;
            }
            if ((u32)(D_089CC438->unk2E - 5) < 3) {
                func_09A77750_game_task(p, 0xC);
                return;
            }
        }
        if ((u8)(p->h440 >= 50) == 1) {
            func_09A77750_game_task(p, 0x24);
            p->b298 = 2;
            return;
        }
        if (p->tgt->b298 == 0 && p->tgt->b299 == 0x33) {
            func_09A77750_game_task(p, 0xA);
            return;
        }
        if (p->h2E4 <= p->h41E * (100 - p->c11EA) / 100) {
            func_09A77750_game_task(p, 0);
            return;
        }
        if (p->b15C8 == 1) {
            p->b15C8 = 0;
            if (func_088900C4(D_08A631A0, 1) % 100 < p->c11F8) {
                func_09A77750_game_task(p, 0x1D);
                return;
            }
        }
        if (p->h13B8 == 0 && p->h13B6 == 15) {
            p->h13B6 = 0;
            if (p->tgt->b298 == 0 &&
                (p->tgt->b299 == 0x4C || p->tgt->b299 == 0x55 || p->tgt->b299 == 0x4F ||
                 p->tgt->b299 == 0x50 || p->tgt->b299 == 0x5D)) {
                p->b15D1 = 1;
            } else {
                if (func_088900C4(D_08A631A0, 1) % 100 < p->c11FB) {
                    func_09A77750_game_task(p, 0x14);
                    return;
                }
                p->b15D1 = 1;
                p->h13B8 = 150;
            }
        }
        if (p->h15D4 > 0) {
            return;
        }
        if (p->h13BA == 0 && (bool)(p->flags & 0x4000000) == 1 && p->tgt->h388 > 0 && p->tgt->h2E4 > 0) {
            p->h13BA = 300;
            if (func_088900C4(D_08A631A0, 1) % 100 < p->c11FD) {
                func_09A77750_game_task(p, 9);
                return;
            }
        }
        if (p->h13BC == 0 && (bool)(p->flags & 1) == 1 && p->tgt->h2E4 > 0) {
            r1 = func_09A83460_game_task(p, 200000, 200000, 1);
            r2 = func_09A83870_game_task(p, 200000, 200000, 1);
            if (r1 != 0 || r2 != 0) {
                p->h13BC = 600;
                found = 0;
                i = 0;
                do {
                    if (func_08856884(D_089CC438, i)->n != 0) {
                        switch (func_08856884(D_089CC438, i)->id) {
                        case 0x36C:
                        case 0x36D:
                        case 0x36A:
                        case 0x370:
                        case 0x36F:
                        case 0x371:
                        case 0x36E:
                        case 0x45C:
                        case 0x45D:
                        case 0x45E:
                        case 0x45F:
                        case 0x460:
                        case 0x461:
                        case 0x463:
                        case 0x464:
                        case 0x465:
                        case 0x466:
                        case 0x467:
                        case 0x468:
                        case 0x46A:
                        case 0x46B:
                        case 0x46C:
                        case 0x46D:
                        case 0x46E:
                        case 0x46F:
                        case 0x471:
                        case 0x472:
                        case 0x473:
                        case 0x470:
                        case 0x469:
                        case 0x462:
                            found = 1;
                            break;
                        }
                    }
                    i++;
                } while (i < 24);
                if (found == 1) {
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->c11FF) {
                        func_09A77750_game_task(p, 3);
                        return;
                    }
                } else {
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->c11FE) {
                        func_09A77750_game_task(p, 3);
                        return;
                    }
                }
            }
        }
        if (p->h13BE == 0 && p->h29A != *(u16 *)D_09CE470C[D_09A4F060->unk284][0] &&
            p->tgt->h2E4 > 0) {
            if ((bool)(p->flags & 0x100000) == 1) {
                if (p->tgt->h2E4 <= p->tgt->h41E * 30 / 100) {
                    p->h13BE = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->c1203) {
                        func_09A77750_game_task(p, 5);
                        return;
                    }
                } else if (p->tgt->h2E4 <= p->tgt->h41E * 60 / 100) {
                    p->h13BE = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->c1202) {
                        func_09A77750_game_task(p, 5);
                        return;
                    }
                }
            }
            if ((bool)(p->flags & 2) == 1) {
                if (p->tgt->h2E4 <= p->tgt->h41E * 30 / 100) {
                    p->h13BE = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->c1201) {
                        func_09A77750_game_task(p, 4);
                        return;
                    }
                } else if (p->tgt->h2E4 <= p->tgt->h41E * 80 / 100) {
                    p->h13BE = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->c1200) {
                        func_09A77750_game_task(p, 4);
                        return;
                    }
                }
            }
        }
        if (p->h13C0 == 0 && (bool)(p->flags & 4) == 1 && p->tgt->h2E4 > 0 && s != 0) {
            p->h13C0 = 600;
            if (func_088900C4(D_08A631A0, 1) % 100 < p->c1204) {
                func_09A77750_game_task(p, 6);
                return;
            }
        }
        if (p->h13C2 == 0 && (bool)(p->flags & 8) == 1 && p->tgt->h2E4 > 0 && s != 0) {
            p->h13C2 = 600;
            if (p->tgt->h110E > 0) {
                if (func_088900C4(D_08A631A0, 1) % 100 < p->c1206) {
                    func_09A77750_game_task(p, 7);
                    return;
                }
            } else {
                if (func_088900C4(D_08A631A0, 1) % 100 < p->c1205) {
                    func_09A77750_game_task(p, 7);
                    return;
                }
            }
        }
        if (p->h13C4 == 0 && (bool)(p->flags & 0x100) == 1) {
            ok = 1;
            if (func_09A84A10_game_task(p) == 0) {
                ok = 0;
            }
            if (func_09A6F278_game_task(p, 0) == 0) {
                ok = 0;
            }
            if (func_09C411A8(D_09D1A060, &p->pos) == 1) {
                ok = 0;
            }
            if (p->h292 == 0 || (p->h292 & 0x8000)) {
                ok = 0;
            }
            if (p->c13CC > 0) {
                ok = 0;
            }
            if (D_08A62C7C->unk67D >= 5) {
                ok = 0;
            }
            if (ok == 1) {
                p->h13C4 = 5400;
                if (func_088900C4(D_08A631A0, 1) % 100 < p->c1208 - D_08A62C7C->unk67D) {
                    func_09A77750_game_task(p, 8);
                    return;
                }
            }
        }
        if (s != 0 && (p->ent = func_09A84AF0_game_task(p, s)) != 0) {
            if (func_088900C4(D_08A631A0, 1) % 100 < p->c11F0 && (bool)(p->flags & 0x40000000) == 0) {
                func_09A77750_game_task(p, 2);
                return;
            }
            if (p->c11E9 == -1) {
                if (func_09A87328_game_task(p, s) == 1) {
                    func_09A77750_game_task(p, 0x10);
                    return;
                }
                func_09A77750_game_task(p, 0xF);
                return;
            }
            if (func_0884FA5C(D_089CC438, 0) == 1) {
                if (func_09A87328_game_task(p, s) == 1) {
                    func_09A77750_game_task(p, 0x10);
                    return;
                }
                func_09A77750_game_task(p, 0xF);
                return;
            }
            if (func_088900C4(D_08A631A0, 1) % 100 < p->c11E9) {
                if (func_09A87328_game_task(p, s) == 1) {
                    func_09A77750_game_task(p, 0x10);
                    return;
                }
                if (func_09A87748_game_task(p) == 1) {
                    func_09A77750_game_task(p, 0xF);
                    return;
                }
                func_09A84CE0_game_task(p, s, p->ent, &v);
                if (v.y - p->ent->fC * s->f220 < 80.0f + p->pos.y) {
                    if (func_088900C4(D_08A631A0, 1) % 100 < 70) {
                        func_09A77750_game_task(p, 0x19);
                    } else {
                        func_09A77750_game_task(p, 0x1A);
                    }
                } else {
                    if (func_088900C4(D_08A631A0, 1) % 100 < 30) {
                        func_09A77750_game_task(p, 0x19);
                    } else {
                        func_09A77750_game_task(p, 0x1A);
                    }
                }
                p->b298 = 1;
                return;
            }
            if (func_09A87428_game_task(p, s) == 1) {
                func_09A77750_game_task(p, 0x10);
                return;
            }
            if ((bool)(p->flags & 0x10) == 1 && func_088900C4(D_08A631A0, 1) % 100 < p->c1207) {
                func_09A77750_game_task(p, 0x1C);
            } else {
                func_09A77750_game_task(p, 0x1B);
            }
            p->b298 = 1;
            return;
        }
        if (p->tgt->b298 == 0 && (p->tgt->b299 == 0x4C || p->tgt->b299 == 0x55)) {
            func_09A77750_game_task(p, 0xD);
            return;
        }
        if (p->tgt->b298 == 0 && (u32)(p->tgt->b299 - 0x4F) < 2) {
            func_09A77750_game_task(p, 0xE);
            return;
        }
        if ((p->w1220 = (s32)func_09A84DD8_game_task(p)) != 0 && func_0884FA5C(D_089CC438, 1) == 0 &&
            (bool)(p->flags & 0x20000000) == 0 && p->h13C6 == 0) {
            if (func_088900C4(D_08A631A0, 1) % 100 < p->c11F1 && (bool)(p->flags & 0x40000000) == 0) {
                func_09A77750_game_task(p, 2);
                return;
            }
            func_09A77750_game_task(p, 1);
            return;
        }
        if (p->h29A == p->tgt->h29A && p->h13B4 == 0x5A) {
            func_09A77750_game_task(p, 0x12);
        }
        break;
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19:
    case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
    case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39:
    case 40: case 41: case 42: case 43: case 44: case 45:
        break;
    default:
        func_09A77750_game_task(p, 0x11);
        break;
    }
}
