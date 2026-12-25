/* unit_09A67DD0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67DD0_arcade_task.
 */
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    void func_09A5FE58_arcade_task();
    void func_09A6B4B0_arcade_task();
};
typedef void (C::*PMF)();

typedef struct { u16 unk0, unk2; } Ent;

typedef struct {
    char pad0[0x428];
    char unk428[0x54];
    s32 unk47C;
    char pad480[0x43C8 - 0x480];
    Ent ent[1];
} Save;

class Queue {
public:
    virtual s32 vfunc_08();
    virtual s32 vfunc_0C();
    virtual s32 vfunc_10();
    virtual s32 vfunc_14();
    virtual s32 vfunc_18();
    virtual s32 vfunc_1C();
    virtual s32 vfunc_20();
    virtual s32 vfunc_24();
    virtual s32 vfunc_28();
    virtual s32 vfunc_2C();
    virtual s32 vfunc_30();
    virtual s32 vfunc_34();
    virtual s32 vfunc_38();
};

typedef struct {
    s32 unk0;
    PMF next;
    char pad10[0x8C - 0x10];
    s8 unk8C;
    s8 unk8D;
    s8 unk8E;
    char pad8F[5];
    s8 unk94;
    char pad95[3];
    s8 unk98;
    s8 unk99;
    s8 unk9A;
    s8 unk9B;
    s8 unk9C;
    u8 unk9D;
    u16 unk9E;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    char padA3[0xC4 - 0xA3];
    u8 unkC4;
    char padC5[3];
    s32 unkC8;
    u8 unkCC;
    char padCD[3];
    u16 *unkD0;
    s32 unkD4;
    char padD8[0x11A - 0xD8];
    u16 unk11A[7];
    u16 unk128[54];
    s16 unk194;
    s16 unk196;
} Work;

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Queue *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_08A62C6C;
extern u16 D_08A62C74;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 D_089ACBFA;
extern u16 D_089B7E94[];
extern u16 D_089B7EA6;
extern u16 D_089B7EB8;
extern u16 D_089B7EC0;
extern u16 D_089B7ECC;
extern u16 D_089B7F5A;
extern u16 D_089B7F5E;
extern u16 D_089B7F60;
extern u16 D_089B7F62;
extern u16 D_089B7F6A;
extern u16 D_089B80A0[];
extern Ent D_089B80F2[];
extern u16 D_09A6E860_arcade_task[];

extern void func_08850FB8(char *);
extern s32 func_0884FB38(char *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_0884FAC4(char *, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08882B68(Unk08A62D8C *, s32);
extern int strcpy(char *, char *);
extern void func_088B96D8(Queue *, s32, s32);
extern void func_088B871C(Queue *);
extern char *func_0885151C(char *, u16);
extern void func_0881C098(Unk089CBBEC *, u8 *, s32, u8);
extern void func_0881C520(Unk089CBBEC *, u16, u16);
extern u16 func_08853ABC(char *, u16, u16, u16);
extern void func_088292AC(Unk089CBBEC *, u8);
extern void func_09A691C8_arcade_task(Work *, s8, s32);
extern void func_09A69A78_arcade_task(Work *, s8);
extern s32 func_09A6B100_arcade_task(Work *);
extern void func_09A6B390_arcade_task(Work *);
extern void func_09A6B790_arcade_task(Work *, s32);
extern void func_09A6BDF8_arcade_task(Work *);
extern void func_09A6BE68_arcade_task(Work *);
extern void func_09A6C048_arcade_task(Work *, s32, s8);
extern void func_09A6C3B0_arcade_task(Work *);
extern void func_09A6CA08_arcade_task(Work *);
extern void func_09A6CA70_arcade_task(Work *, char *);
extern void func_09A6CB40_arcade_task(Work *, char *, s32);
extern void func_09A6CEB0_arcade_task(Work *, char *);
extern void func_09A6CF20_arcade_task(Work *);
extern void func_09A6DC80_arcade_task(Work *, s32, s32, s32, s32, s32, u16 *);
extern void func_09A6DDD8_arcade_task(Work *);
extern char *func_09A6DFE0_arcade_task(Work *, u16, s32);
extern void func_09A6E220_arcade_task(Work *, s32);
extern char *func_09A6E348_arcade_task(Work *, u16);
}

#define SE(a, n) func_08883988(D_08A62D8C, (a), (n), 0, 0, 0, 0, 0, 0)

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline u16 msg(u16 i) {
    return D_089B7E94[i];
}

static inline void reset(Work *o) {
    o->unkC4 = 0;
    o->unkCC = 0;
    func_09A6B390_arcade_task(o);
    o->unk8E = 0;
}

static inline void clear(Unk09A4F0C4 *m) {
    m->unk24[0] = 0;
    m->unk24[1] = 0;
    m->unk24[2] = 0;
    m->unk24[3] = 0;
    m->unk24[4] = 0;
    m->unk24[5] = 0;
}

static inline void start(Work *o) {
    reset(o);
    o->unk94 = 1;
    clear(D_09A4F0C4);
    o->unkC4 = 1;
    o->unkC8 = 0;
    func_09A6C048_arcade_task(o, o->unk9E, 0);
}

extern "C" void func_09A67DD0_arcade_task(Work *o) {
    u16 list[5];
    u16 one[1];

    o->unk8C = o->unk8D;
    func_08850FB8((char *)D_089CC438);
    switch (o->unk8C) {
    case 0:
        reset(o);
        o->unk8D = 1;
    case 1:
        if (func_0884FB38((char *)D_089CC438, 4) != 0) {
            if (D_08A62C6C & 0x10) {
                if (--o->unk98 < 0) {
                    o->unk98 = 4;
                }
                o->unkA0 = 1;
                o->unkA1 = 1;
                SE(0, 0x17);
            } else if (D_08A62C6C & 0x40) {
                if (++o->unk98 > 4) {
                    o->unk98 = 0;
                }
                o->unkA0 = 1;
                o->unkA1 = 1;
                SE(0, 0x17);
            } else if (D_08A62C6C & 0x2000) {
                if (o->unk98 != 4) {
                    SE(0, 0x17);
                }
                o->unk98 = 4;
                o->unkA0 = 1;
                o->unkA1 = 1;
            } else if (D_08A62C6C & 0x4000) {
                if (o->unk98 == 0 || o->unk98 == 1) {
                    func_09A6E220_arcade_task(o, 0x2BA);
                    o->unk8D = 2;
                    if (o->unk98 == 0) {
                        o->unkD0 = o->unk11A;
                        o->unkD4 = o->unk194;
                    } else {
                        o->unkD0 = o->unk128;
                        o->unkD4 = o->unk196;
                    }
                    o->unk9C = 0;
                } else if (o->unk98 == 2) {
                    func_09A6E220_arcade_task(o, 0x2BA);
                    func_09A6DDD8_arcade_task(o);
                    o->unk8D = 9;
                    o->unk99 = 0;
                } else if (o->unk98 == 3) {
                    func_09A6E220_arcade_task(o, 0x2BA);
                    o->unk8D = 8;
                    o->unk99 = 0;
                } else if (o->unk98 == 4) {
                    func_0884D790(D_089CC01C, 0x10, 1);
                    o->unk8D = 7;
                }
                o->unkA0 = 1;
                o->unkA1 = 1;
                SE(0, 0x13);
                if (func_088900C4(D_08A631A0, 1) & 1) {
                    SE(7, 0x6E);
                } else {
                    SE(7, 0x6F);
                }
            }
        } else if (D_08A62C6C & 0x4000) {
            func_09A6E220_arcade_task(o, 0x2BA);
            o->unk8D = 8;
            o->unk99 = 0;
            SE(0, 0x13);
            if (func_088900C4(D_08A631A0, 1) & 1) {
                SE(7, 0x6E);
            } else {
                SE(7, 0x6F);
            }
            o->unkA0 = 1;
            o->unkA1 = 1;
        }
        break;
    case 7:
        if (!busy()) {
            func_0884D790(D_089CC01C, 0x10, 0);
            {
                PMF pm = &C::func_09A5FE58_arcade_task;

                if (pm) {
                    o->next = pm;
                }
            }
            o->unk8D = 0;
        }
        break;
    case 2:
        o->unk9B = o->unk9C;
        if (D_08A62C6C & 0x80) {
            if (--o->unk9C < 0) {
                o->unk9C = o->unkD4 - 1;
            }
            if (o->unk9B != o->unk9C) {
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (++o->unk9C > o->unkD4 - 1) {
                o->unk9C = 0;
            }
            if (o->unk9B != o->unk9C) {
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x2000) {
            SE(0, 0x14);
            o->unk8D = 1;
        } else if (D_08A62C6C & 0x4000) {
            func_09A6E220_arcade_task(o, 0x2BA);
            o->unk8D = 3;
            SE(0, 0x13);
            o->unk9E = o->unkD0[o->unk9C];
            start(o);
            o->unk9D = 0;
        }
        break;
    case 3:
        if (D_08A62C6C & 0x80) {
            if (o->unk9D == 0) {
                o->unk9D = 1;
                SE(0, 0x17);
            }
        } else if (D_08A62C6C & 0x20) {
            if (o->unk9D != 0) {
                o->unk9D = 0;
                SE(0, 0x17);
            }
        } else if ((D_08A62C6C & 0x4000) && o->unk9D != 0) {
            o->unk8D = 4;
            func_09A6E220_arcade_task(o, 0x2BB);
            SE(0, 0x13);
            SE(7, 0x70);
        } else if (((D_08A62C6C & 0x4000) && o->unk9D == 0) || (D_08A62C6C & 0x2000)) {
            o->unk8D = 2;
            SE(0, 0x14);
            reset(o);
            func_088B871C(D_089CC434);
            func_09A6C3B0_arcade_task(o);
        }
        break;
    case 4:
        if ((s32)((func_088DCEBC(D_09A4F0C4, 5)->unkBC & 1) != 0) == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08882B68(D_08A62D8C, 0x10);
            o->unk8D = 5;
        }
        break;
    case 5:
        if (!busy()) {
            D_089CC438->unk6AF12 = o->unk9E;
            D_089CC438->unk47C = 0;
            strcpy(((Save *)D_089CC438)->unk428, func_09A6DFE0_arcade_task(o, o->unk9E, 0));
            func_088B96D8(D_089CC434, 0, 0);
            func_088B96D8(D_089CC434, 2, (s32)func_0885151C((char *)D_089CC438, D_089ACBFA));
            func_0884D754(D_089CC01C, 1, 0, 0);
            o->unk9A = 0;
            o->unk8D = 6;
        }
        break;
    case 6:
        if (o->unkCC != 0) {
            o->unkA2 = 1;
            D_089CC438->unk6AF14 |= 0x100;
            {
                PMF pm = &C::func_09A6B4B0_arcade_task;

                if (pm) {
                    o->next = pm;
                }
            }
        }
        break;
    case 8:
        func_0884FAC4((char *)D_089CC438, 4);
        if (D_08A62C6C & 0x80) {
            if (--o->unk99 < 0) {
                o->unk99 = 8;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x20) {
            if (++o->unk99 > 8) {
                o->unk99 = 0;
            }
            SE(0, 0x17);
        } else if (D_08A62C6C & 0x2000) {
            o->unk8D = 1;
            SE(0, 0x14);
        }
        break;
    case 9:
        switch (o->unk99) {
        case 0:
            func_0881C098(D_089CBBEC, &D_089CBBEC->unk586, D_08A62C74, 0x18);
            if (D_08A62C6C & 0x2000) {
                o->unk8D = 1;
                SE(0, 0x14);
                func_09A6BDF8_arcade_task(o);
            } else if (D_08A62C6C & 0x4000) {
                Ent *e = &((Save *)D_089CC438)->ent[D_089CBBEC->unk586];

                if (e->unk0 != 0) {
                    u16 n = func_08853ABC((char *)D_089CC438, e->unk0, e->unk2, 0xFFFF);

                    if (n == 0) {
                        e->unk2 = 0;
                        e->unk0 = 0;
                        D_089CBBEC->unk5FC = 1;
                        SE(1, 0x88);
                    } else {
                        e->unk2 = n;
                        D_089CBBEC->unk5FC = 2;
                        SE(0, 0x15);
                    }
                    func_09A6BDF8_arcade_task(o);
                    D_089CBBEC->unk5FE = 7;
                    D_089CBBEC->unk5DA = 0;
                    o->unk99++;
                } else {
                    SE(0, 0x15);
                }
            } else if (D_08A62C6C & 0x8000) {
                if (D_089CBBEC->unk5DA == 0) {
                    D_089CBBEC->unk5DA = 1;
                    SE(0, 9);
                } else {
                    D_089CBBEC->unk5DA = 0;
                    D_089CBBEC->unk5FE = 7;
                    D_089CBBEC->unk5FC = 0;
                    SE(0, 0x14);
                }
            } else if (D_08A62C6C & 1) {
                D_089CBBEC->unk528 |= 0x10;
                D_089CBBEC->unk537 = 0;
                D_089CBBEC->unk5FE = 7;
                D_089CBBEC->unk5FC = 3;
                D_089CBBEC->unk5DA = 0;
                o->unk99 = 2;
                SE(0, 0xF);
                break;
            }
            if (D_089CBBEC->unk5DA == 1) {
                D_089CBBEC->unk5FE = 1;
                D_089CBBEC->unk5FC = D_089CC438->unk4A0.unk3F28[D_089CBBEC->unk586].unk0 + 0x18;
            }
            break;
        case 1:
            D_089CBBEC->unk580++;
            if (D_08A62C6C & 0x4000) {
                D_089CBBEC->unk5FE = 7;
                D_089CBBEC->unk5FC = 0;
                D_089CBBEC->unk5DA = 0;
                D_089CBBEC->unk580 = 0xFF;
                o->unk99--;
                SE(0, 9);
            }
            break;
        case 2:
            func_0881C520(D_089CBBEC, D_08A62C6C, 0xA0);
            if (D_08A62C6C & 0x4000) {
                o->unk99 = 0;
                D_089CBBEC->unk528 &= ~0x10;
                D_089CBBEC->unk5FC = 0;
                if (D_089CBBEC->unk537 == 0) {
                    func_088292AC(D_089CBBEC, 1);
                    SE(0, 0x13);
                    func_09A6BDF8_arcade_task(o);
                } else {
                    SE(0, 0x14);
                }
            } else if (D_08A62C6C & 0x2000) {
                o->unk99 = 0;
                D_089CBBEC->unk528 &= ~0x10;
                D_089CBBEC->unk5FC = 0;
                SE(0, 0x14);
            }
            break;
        }
        break;
    }
    if (o->unkC4 != 0) {
        switch (o->unkC8) {
        case 0:
            if (D_089CC434->vfunc_38() == 0) {
                o->unkC8++;
            }
            break;
        default:
            if (func_09A6B100_arcade_task(o) != 0) {
                o->unkCC = 1;
                o->unkC4 = 0;
            }
            break;
        }
    }
    if (o->unk8C != 6 && o->unk8D != 6) {
        func_09A6CF20_arcade_task(o);
        func_09A6B790_arcade_task(o, 4);
    }
    switch (o->unk8C) {
    case 1:
    case 7:
        func_09A6CA08_arcade_task(o);
        func_09A6CEB0_arcade_task(o, func_09A6E348_arcade_task(o, D_089B7F5A));
        if (func_0884FB38((char *)D_089CC438, 4) != 0) {
            u16 id;

            list[0] = D_089B7F5E;
            list[1] = D_089B7F60;
            list[2] = D_089B7EB8;
            list[3] = D_089B7F62;
            list[4] = D_089B7EA6;
            func_09A6DC80_arcade_task(o, 0x138, 0x18, 0x24, o->unk98, 5, list);
            if (o->unkA1 == 0) {
                id = D_089B7ECC;
            } else if (o->unkA0 == 0) {
                id = D_089B7F6A;
            } else {
                id = msg(D_09A6E860_arcade_task[o->unk98]);
            }
            func_09A6CA70_arcade_task(o, func_09A6E348_arcade_task(o, id));
        } else {
            one[0] = D_089B7F62;
            func_09A6DC80_arcade_task(o, 0x138, 0x18, 0x24, o->unk98, 1, one);
            func_09A6CA70_arcade_task(o, func_09A6E348_arcade_task(o, D_089B7F6A));
        }
        break;
    case 8:
        func_09A6CA08_arcade_task(o);
        func_09A6CEB0_arcade_task(o, func_09A6E348_arcade_task(o, D_089B7F62));
        func_09A691C8_arcade_task(o, o->unk99, 0);
        func_09A6CA70_arcade_task(o, func_09A6E348_arcade_task(o, D_089B80F2[o->unk99].unk0));
        break;
    case 9:
        func_09A6CEB0_arcade_task(o, func_09A6E348_arcade_task(o, D_089B7EB8));
        func_09A6BE68_arcade_task(o);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        if (o->unk8D != 6) {
            func_09A6CEB0_arcade_task(o, func_09A6E348_arcade_task(o, msg(o->unk98 == 0 ? 0x65 : 0x66)));
            func_09A69A78_arcade_task(o, o->unk9C);
            func_09A6CA08_arcade_task(o);
            if (o->unk8C == 2) {
                func_09A6CA70_arcade_task(o, func_09A6E348_arcade_task(o, D_089B80A0[(u16)(o->unkD0[o->unk9C] - 0x4E21)]));
            } else {
                func_09A6CB40_arcade_task(o, func_09A6E348_arcade_task(o, D_089B7EC0), o->unk9D);
            }
        }
        break;
    case 0:
    case 6:
        break;
    }
}
