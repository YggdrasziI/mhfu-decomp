/* unit_09A75A80: 0x09A75A80-0x09A77750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A75A80_game_task.
 */
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_area_tables.h"
#include "unk_objects.h"
#include "unk_records.h"

/* func_09A75A80_game_task: picks the next action of an object (calls
 * func_09A77750_game_task with an action id) from its state bytes, timers,
 * the 64-bit flag word at +0x11E0 and its target at +0x1214. Names and
 * structures are hypotheses read from the code.
 *
 * Speed setting (divisions by constants as multiplications). Owns two jump
 * tables: jtbl_09C0C310 (46 words, switch on +0x299, only case 17 has a
 * body) and jtbl_09C0C3C8 (31 words, switch on +0x3CA).
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

struct Pair {
    u16 id;
    s16 n;
};

Unk089BB330;
extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern Unk09CE4708 D_09CE4708_game_sub[];

extern void func_09A77750_game_task(Unk089BB330 *, u8);
extern UnkRec28_B *func_09A84DD8_game_task(Unk089BB330 *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u8 func_088DAE98(Unk089BB330 *, s32);
extern s32 func_088D852C(Unk089BB330 *, u16, f32, f32);
extern Unk089BB330 *func_09A83318_game_task(Unk089BB330 *, s32, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09AC46B0 *func_09A83460_game_task(Unk089BB330 *, s32, s32, s32);
extern Unk09AC46B0 *func_09A83870_game_task(Unk089BB330 *, s32, s32, s32);
extern Pair *func_08856884(Unk089CC438 *, s32);
extern u8 func_09A84A10_game_task(Unk089BB330 *);
extern u8 func_09A6F278_game_task(Unk089BB330 *, u8);
extern u8 func_09C411A8(Unk09D1A060 *, Vec *);
extern UnkRec28_B *func_09A84AF0_game_task(Unk089BB330 *, Unk089BB330 *);
extern u8 func_09A87328_game_task(Unk089BB330 *, Unk089BB330 *);
extern u8 func_09A87748_game_task(Unk089BB330 *);
extern void func_09A84CE0_game_task(Unk089BB330 *, Unk089BB330 *, UnkRec28_B *, Vec *);
extern u8 func_09A87428_game_task(Unk089BB330 *, Unk089BB330 *);

void func_09A75A80_game_task(Unk089BB330 *p);

}

void func_09A75A80_game_task(Unk089BB330 *p) {
    Unk089BB330 *s;
    Unk09AC46B0 *r1;
    Unk09AC46B0 *r2;
    u8 found;
    s16 i;
    u8 ok;
    Vec v;

    if (p->unk13B6[1] == 0) {
        if ((p->unk299 != 0x14 && p->unk1214->unk280 == 1) || (p->unk299 == 0x14 && p->unk1214->unk280 != 1)) {
            if (p->unk13B6[0] < 15 && p->unk15D1 == 0) {
                p->unk13B6[0]++;
            }
        } else if (p->unk280 == 1 && func_09A84DD8_game_task(p) != 0 && func_0884FA5C(D_089CC438, 1) == 0 &&
                   (bool)(p->unk11E0 & 0x20000000) == 0 && p->unk13B6[8] == 0 && p->unk1214->unk298 == 0 &&
                   p->unk1214->unk299 == 0x5D) {
            if (p->unk13B6[0] < 15) {
                if (++p->unk13B6[0] == 15) {
                    p->unk15D1 = 1;
                }
            }
        } else {
            if (p->unk299 != 0x14 && p->unk1214->unk280 != 1) {
                p->unk15D1 = 0;
                p->unk13B6[0] = 0;
            } else {
                p->unk13B6[0] = 0;
            }
        }
    }

    if (p->unk15C4 > 0) {
        if (p->unk299 == 2) {
            p->unk15D3 = 1;
        } else if (p->unk299 == 0x11) {
            if (p->unk15D3 == 1) {
                func_09A77750_game_task(p, 0x16);
            } else {
                func_09A77750_game_task(p, 0x15);
            }
            p->unk298 = 0;
            return;
        } else if ((p->unk299 != 0 || (p->unk120C > 8 && p->unk120C != 13)) && p->unk299 != 0x16) {
            func_09A77750_game_task(p, 0x16);
            p->unk298 = 0;
            return;
        }
    }

    if (p->unk285 != 0 && p->unk35E == 0) {
        if (p->unk458 > 0) {
            func_09A77750_game_task(p, 0x22);
            p->unk298 = 2;
            return;
        }
        if (p->unk446 > 0) {
            func_09A77750_game_task(p, 0x23);
            p->unk298 = 2;
            return;
        }
        if (p->unk13C8 == 1) {
            func_09A77750_game_task(p, 0x21);
            p->unk298 = 2;
            p->unk13C8 = 0;
        } else {
            if (p->unk15CA == 1) {
                func_09A77750_game_task(p, 0x1E);
                p->unk298 = 2;
                p->unk15CA = 0;
                return;
            }
            if (p->unk468 > 0 || p->unk3CA == 7) {
                switch (p->unk3CA) {
                case 0:
                case 1:
                case 5:
                case 6:
                    if ((u8)(p->unk440 >= 50) == 1) {
                        func_09A77750_game_task(p, 0x24);
                        p->unk298 = 2;
                    }
                    return;
                }
            }
            if (p->unk299 == 0x22) {
                switch (p->unk3CA) {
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
            switch (p->unk3CA) {
            case 7:
                if (func_088DAE98(p, 0x10) == 0 || p->unk5F7[4] < 3) {
                    func_09A77750_game_task(p, 0x26);
                    p->unk298 = 2;
                    break;
                }
            case 5:
                if ((func_088DAE98(p, 0x10) == 0 || p->unk5F7[4] < 2) && (bool)(p->unk11E0 & 0x400000000LL) == 0) {
                    func_09A77750_game_task(p, 0x26);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 6:
                if ((func_088DAE98(p, 0x10) == 0 || p->unk5F7[4] <= 0) && (bool)(p->unk11E0 & 0x400000000LL) == 0) {
                    func_09A77750_game_task(p, 0x25);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x13:
                if (func_088DAE98(p, 0x1000) == 0) {
                    func_09A77750_game_task(p, 0x28);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x14:
                if (func_088DAE98(p, 0x1000) == 0) {
                    func_09A77750_game_task(p, 0x27);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x16:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] <= 0) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x29);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x17:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] <= 0) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2A);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x18:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] <= 0) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2B);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x19:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] <= 0) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2C);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x1A:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] < 2) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x29);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x1B:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] < 2) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2A);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x1C:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] < 2) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2B);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 0x1D:
            case 0x1E:
                if ((func_088DAE98(p, 0x200) == 0 || p->unk5F7[11] < 2) && (bool)(p->unk11E0 & 0x800000000LL) == 0) {
                    func_09A77750_game_task(p, 0x2C);
                    p->unk298 = 2;
                    break;
                }
                return;
            case 2:
            case 3:
            case 4:
                func_09A77750_game_task(p, 0x1F);
                p->unk298 = 2;
                break;
            case 11:
            case 14:
            case 15:
            case 16:
            case 21:
                break;
            default:
                if ((u8)(p->unk440 >= 50) == 1) {
                    func_09A77750_game_task(p, 0x24);
                } else {
                    func_09A77750_game_task(p, 0x20);
                }
                p->unk298 = 2;
                break;
            }
        }
        return;
    }

    if (p->unk15CC == 1 && p->unk280 != 2 && (bool)(p->unk111C & 0x400) == 0 && p->unk29A == p->unk1214->unk29A) {
        func_09A77750_game_task(p, 0x2D);
        p->unk298 = 2;
        p->unk15CC = 0;
        return;
    }

    if ((p->unk299 == 0 && p->unk120C == 1) || (p->unk299 == 1 && p->unk120C == 1) ||
        (p->unk299 == 10 && p->unk120C == 1) || (p->unk299 == 13 && p->unk120C == 1) || p->unk299 == 15 ||
        p->unk299 == 16 || p->unk299 == 17 || p->unk299 == 20 ||
        (p->unk299 == 0x19 && (p->unk120E == 1 || p->unk120E == 2 || p->unk120E == 3)) ||
        (p->unk299 == 0x1A && (p->unk120E == 1 || p->unk120E == 2 || p->unk120E == 3)) ||
        (p->unk299 == 0x1B && (p->unk120F == 1 || p->unk120F == 2 || p->unk120F == 10)) ||
        (p->unk299 == 0x1C && (p->unk120F == 1 || p->unk120F == 2 || p->unk120F == 10)) ||
        (p->unk299 == 0x1D && (u32)(p->unk1210 - 1) < 2)) {
        if (func_088D852C(p, 0, 85.0f, -300.0f) != 0) {
            func_09A77750_game_task(p, 0x17);
            p->unk298 = 0;
            return;
        }
        if (func_088D852C(p, 0, 85.0f, -60.0f) != 0) {
            func_09A77750_game_task(p, 0x13);
            p->unk298 = 0;
            return;
        }
    } else if (p->unk280 != 2 && (bool)(p->unk111C & 0x400) == 0 && p->unk299 != 0x16 &&
               func_088D852C(p, 0, 0.0f, -60.0f) != 0) {
        func_09A77750_game_task(p, 0x18);
        p->unk298 = 0;
        return;
    }

    if (p->unk299 == 0x14 && p->unk1214->unk298 == 0 && (u32)(p->unk1214->unk299 - 0x4F) < 2) {
        func_09A77750_game_task(p, 0xE);
        p->unk280 = 1;
        return;
    }

    switch (p->unk299) {
    case 17:
        s = func_09A83318_game_task(p, 1000, 200000, 300);
        if (p->unk1E0 == 0) {
            if (D_089CC438->unk2E == 4) {
                func_09A77750_game_task(p, 0xB);
                return;
            }
            if ((u32)(D_089CC438->unk2E - 5) < 3) {
                func_09A77750_game_task(p, 0xC);
                return;
            }
        }
        if ((u8)(p->unk440 >= 50) == 1) {
            func_09A77750_game_task(p, 0x24);
            p->unk298 = 2;
            return;
        }
        if (p->unk1214->unk298 == 0 && p->unk1214->unk299 == 0x33) {
            func_09A77750_game_task(p, 0xA);
            return;
        }
        if (p->unk2E4 <= p->unk41E * (100 - p->unk11EA) / 100) {
            func_09A77750_game_task(p, 0);
            return;
        }
        if (p->unk15C8 == 1) {
            p->unk15C8 = 0;
            if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11F8) {
                func_09A77750_game_task(p, 0x1D);
                return;
            }
        }
        if (p->unk13B6[1] == 0 && p->unk13B6[0] == 15) {
            p->unk13B6[0] = 0;
            if (p->unk1214->unk298 == 0 &&
                (p->unk1214->unk299 == 0x4C || p->unk1214->unk299 == 0x55 || p->unk1214->unk299 == 0x4F ||
                 p->unk1214->unk299 == 0x50 || p->unk1214->unk299 == 0x5D)) {
                p->unk15D1 = 1;
            } else {
                if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11FB) {
                    func_09A77750_game_task(p, 0x14);
                    return;
                }
                p->unk15D1 = 1;
                p->unk13B6[1] = 150;
            }
        }
        if (p->unk15D4 > 0) {
            return;
        }
        if (p->unk13B6[2] == 0 && (bool)(p->unk11E0 & 0x4000000) == 1 && p->unk1214->unk388 > 0 && p->unk1214->unk2E4 > 0) {
            p->unk13B6[2] = 300;
            if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11FD) {
                func_09A77750_game_task(p, 9);
                return;
            }
        }
        if (p->unk13B6[3] == 0 && (bool)(p->unk11E0 & 1) == 1 && p->unk1214->unk2E4 > 0) {
            r1 = func_09A83460_game_task(p, 200000, 200000, 1);
            r2 = func_09A83870_game_task(p, 200000, 200000, 1);
            if (r1 != 0 || r2 != 0) {
                p->unk13B6[3] = 600;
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
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11FF) {
                        func_09A77750_game_task(p, 3);
                        return;
                    }
                } else {
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11FE) {
                        func_09A77750_game_task(p, 3);
                        return;
                    }
                }
            }
        }
        if (p->unk13B6[4] == 0 && p->unk29A != *D_09CE4708_game_sub[D_09A4F060->unk284].areas &&
            p->unk1214->unk2E4 > 0) {
            if ((bool)(p->unk11E0 & 0x100000) == 1) {
                if (p->unk1214->unk2E4 <= p->unk1214->unk41E * 30 / 100) {
                    p->unk13B6[4] = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1203) {
                        func_09A77750_game_task(p, 5);
                        return;
                    }
                } else if (p->unk1214->unk2E4 <= p->unk1214->unk41E * 60 / 100) {
                    p->unk13B6[4] = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1202) {
                        func_09A77750_game_task(p, 5);
                        return;
                    }
                }
            }
            if ((bool)(p->unk11E0 & 2) == 1) {
                if (p->unk1214->unk2E4 <= p->unk1214->unk41E * 30 / 100) {
                    p->unk13B6[4] = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1201) {
                        func_09A77750_game_task(p, 4);
                        return;
                    }
                } else if (p->unk1214->unk2E4 <= p->unk1214->unk41E * 80 / 100) {
                    p->unk13B6[4] = 300;
                    if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1200) {
                        func_09A77750_game_task(p, 4);
                        return;
                    }
                }
            }
        }
        if (p->unk13B6[5] == 0 && (bool)(p->unk11E0 & 4) == 1 && p->unk1214->unk2E4 > 0 && s != 0) {
            p->unk13B6[5] = 600;
            if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1204) {
                func_09A77750_game_task(p, 6);
                return;
            }
        }
        if (p->unk13B6[6] == 0 && (bool)(p->unk11E0 & 8) == 1 && p->unk1214->unk2E4 > 0 && s != 0) {
            p->unk13B6[6] = 600;
            if (p->unk1214->unk110E > 0) {
                if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1206) {
                    func_09A77750_game_task(p, 7);
                    return;
                }
            } else {
                if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1205) {
                    func_09A77750_game_task(p, 7);
                    return;
                }
            }
        }
        if (p->unk13B6[7] == 0 && (bool)(p->unk11E0 & 0x100) == 1) {
            ok = 1;
            if (func_09A84A10_game_task(p) == 0) {
                ok = 0;
            }
            if (func_09A6F278_game_task(p, 0) == 0) {
                ok = 0;
            }
            if (func_09C411A8(D_09D1A060_game_sub, &p->unk200) == 1) {
                ok = 0;
            }
            if (p->unk292 == 0 || (p->unk292 & 0x8000)) {
                ok = 0;
            }
            if (p->unk13CC > 0) {
                ok = 0;
            }
            if (D_08A62C7C->unk67D >= 5) {
                ok = 0;
            }
            if (ok == 1) {
                p->unk13B6[7] = 5400;
                if (func_088900C4(D_08A631A0, 1) % 100 < p->unk1208 - D_08A62C7C->unk67D) {
                    func_09A77750_game_task(p, 8);
                    return;
                }
            }
        }
        if (s != 0 && (p->unk121C = func_09A84AF0_game_task(p, s)) != 0) {
            if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11F0 && (bool)(p->unk11E0 & 0x40000000) == 0) {
                func_09A77750_game_task(p, 2);
                return;
            }
            if (p->unk11E9 == -1) {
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
            if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11E9) {
                if (func_09A87328_game_task(p, s) == 1) {
                    func_09A77750_game_task(p, 0x10);
                    return;
                }
                if (func_09A87748_game_task(p) == 1) {
                    func_09A77750_game_task(p, 0xF);
                    return;
                }
                func_09A84CE0_game_task(p, s, p->unk121C, &v);
                if (v.y - p->unk121C->unkC * s->unk220.x < 80.0f + p->unk200.y) {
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
                p->unk298 = 1;
                return;
            }
            if (func_09A87428_game_task(p, s) == 1) {
                func_09A77750_game_task(p, 0x10);
                return;
            }
            if ((bool)(p->unk11E0 & 0x10) == 1 && func_088900C4(D_08A631A0, 1) % 100 < p->unk1207) {
                func_09A77750_game_task(p, 0x1C);
            } else {
                func_09A77750_game_task(p, 0x1B);
            }
            p->unk298 = 1;
            return;
        }
        if (p->unk1214->unk298 == 0 && (p->unk1214->unk299 == 0x4C || p->unk1214->unk299 == 0x55)) {
            func_09A77750_game_task(p, 0xD);
            return;
        }
        if (p->unk1214->unk298 == 0 && (u32)(p->unk1214->unk299 - 0x4F) < 2) {
            func_09A77750_game_task(p, 0xE);
            return;
        }
        if ((p->unk1220 = (Unk08869570_r *)func_09A84DD8_game_task(p)) != 0 && func_0884FA5C(D_089CC438, 1) == 0 &&
            (bool)(p->unk11E0 & 0x20000000) == 0 && p->unk13B6[8] == 0) {
            if (func_088900C4(D_08A631A0, 1) % 100 < p->unk11F1 && (bool)(p->unk11E0 & 0x40000000) == 0) {
                func_09A77750_game_task(p, 2);
                return;
            }
            func_09A77750_game_task(p, 1);
            return;
        }
        if (p->unk29A == p->unk1214->unk29A && p->unk13B4 == 0x5A) {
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
