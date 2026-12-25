/* unit_09A65150: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65150_arcade_task.
 */
#include "unk_task.h"
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A66C38_arcade_task();
    void func_09A61180_arcade_task();
    void func_09A61820_arcade_task();
    void func_09A638E0_arcade_task();
    void func_09A6B4B0_arcade_task();
    void func_09A66218_arcade_task();
};
typedef void (C::*PMF)();

struct V38 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual s32 v38();
};

struct Task {
    char pad00[4];
    PMF pm;             /* 0x04 */
    char pad10[0x8C - 0x10];
    s8 step;            /* 0x8C */
    s8 next;            /* 0x8D */
    s8 b8E;             /* 0x8E */
    char pad8F;
    s32 f90;            /* 0x90 */
    char pad94[0x9A - 0x94];
    s8 cursor;          /* 0x9A */
    s8 prev;            /* 0x9B */
    s8 b9C;             /* 0x9C */
    u8 yes;             /* 0x9D */
    u16 h9E;            /* 0x9E */
    char padA0[2];
    u8 bA2;             /* 0xA2 */
    char padA3[0xAD - 0xA3];
    u8 bAD;             /* 0xAD */
    char padAE[2];
    s32 fB0;            /* 0xB0 */
    char padB4[0xC4 - 0xB4];
    u8 bC4;             /* 0xC4 */
    char padC5[3];
    s32 fC8;            /* 0xC8 */
    u8 bCC;             /* 0xCC */
    char padCD[3];
    u16 *fD0;           /* 0xD0 */
};

struct Rec {            /* 0x9A bytes */
    u8 b0;
    u8 b1;
    char pad2[0x98];
};

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern V38 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A4F0C4 *D_09A4F0C4;
extern char *D_09CFBC28;
extern u16 D_089B7E94[];
extern u16 D_089B7EC0;
extern u16 D_089B7EDE;
extern u16 D_089B7EE8;
extern u16 D_089B7F42;
extern u16 D_089B811C;
extern u16 D_089ACBFA;

extern void *memset(void *, s32, u32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08882B68(Unk08A62D8C *, s32);
extern s32 strcpy(char *, char *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088B871C(V38 *);
extern void func_088B96D8(V38 *, s32, char *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0889A008(Unk09A0B544 *);
extern void func_0889A024(Unk09A0B544 *);
extern void func_09C2B278(char *);
extern void func_09C2B730(char *, u8, char *, u8);
extern void func_09C2B998(char *);
extern void func_09C2B9A0(char *, u8);
extern void func_09C2B9A8(char *, u8);
extern s32 func_09A6D818_arcade_task(Task *);
extern void func_09A6B390_arcade_task(Task *);
extern void func_09A6C3B0_arcade_task(Task *);
extern void func_09A6C048_arcade_task(Task *, s32, s8);
extern void func_09A6B490_arcade_task(Task *);
extern Rec *func_09A6DF80_arcade_task(Task *, u16);
extern char *func_09A6DFE0_arcade_task(Task *, u16, s32);
extern void func_09A6D600_arcade_task(Task *);
extern s32 func_09A6B100_arcade_task(Task *);
extern void func_09A6CFF0_arcade_task(Task *);
extern void func_09A6B790_arcade_task(Task *, s32);
extern void func_09A6CA08_arcade_task(Task *);
extern void func_09A6CEB0_arcade_task(Task *, char *);
extern void func_09A6A470_arcade_task(Task *, s32, s8);
extern void func_09A6A790_arcade_task(Task *, s32, s8);
extern void func_09A6AD40_arcade_task(Task *, s8, s8);
extern void func_09A6AE90_arcade_task(Task *, s8);
extern char *func_09A6E118_arcade_task(Task *, u16, s32);
extern void func_09A6CAD0_arcade_task(Task *, char *, u8);
extern void func_09A6CB40_arcade_task(Task *, char *, s32);
extern char *func_09A6E348_arcade_task(Task *, u16);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline s32 is_flag(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

static inline s32 net_busy(void) {
    return D_09A0B544->unk12C0 != 0;
}

static inline s32 has_event(u32 *f) {
    return (*f & 0x400) != 0;
}

static inline s32 pad(s32 mask) {
    return D_08A62C6C & mask;
}

static inline void sound(s32 a, s32 b) {
    func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0);
}

static inline void reset_models(Task *o) {
    o->bC4 = 0;
    o->bCC = 0;
    func_09A6B390_arcade_task(o);
    o->b8E = 0;
    func_088B871C(D_089CC434);
}

extern "C" void func_09A65150_arcade_task(Task *arg0) {
    s8 i;
    u32 *ev;
    Task *o = arg0;

    if (func_09A6D818_arcade_task(o) != 0) {
        return;
    }
    o->step = o->next;
    func_08850FB8(D_089CC438);
    ev = (u32 *)&D_09A0B544->unk12C4;
    if (has_event(ev)) {
        *ev &= ~0x400;
        o->step = 11;
    }
    switch (o->step) {
    case 0:
        o->next = 1;
    case 1:
        o->prev = o->cursor;
        if (pad(0x80)) {
            if (--o->cursor < 0) {
                o->cursor = 4;
            }
            if (o->prev != o->cursor) {
                sound(0, 0x17);
            }
        } else if (pad(0x20)) {
            if (++o->cursor > 4) {
                o->cursor = 0;
            }
            if (o->prev != o->cursor) {
                sound(0, 0x17);
            }
        } else if (pad(0x2000)) {
            if (is_flag() == 0) {
                o->next = 2;
                func_0884D790(D_089CC01C, 0x10, 1);
                reset_models(o);
            } else {
                func_09C2B730(D_09CFBC28, 3, func_09A6E348_arcade_task(o, D_089B7E94[(u16)(o->bAD ? 0x26 : 0x27)]), 0x12);
                func_09C2B9A0(D_09CFBC28, 1);
                o->next = 8;
                o->yes = 0;
            }
            func_09A6C3B0_arcade_task(o);
            sound(0, 0x14);
        } else if (pad(0x4000)) {
            func_09A6C048_arcade_task(o, o->h9E, o->cursor);
            if (is_flag() == 0) {
                o->yes = 0;
                o->next = 3;
            } else {
                func_09A6B490_arcade_task(o);
                func_09C2B730(D_09CFBC28, 1, func_09A6E348_arcade_task(o, D_089B7EDE), 0x12);
                o->next = 6;
            }
            sound(0, 0x13);
            D_08A62CB4->unk11C = func_09A6DF80_arcade_task(o, o->h9E)[o->cursor].b1;
        } else if (pad(8)) {
            if (func_088DCEBC(D_09A4F0C4, o->cursor) != 0) {
                D_089CBBEC->unk57C = 0;
                D_089CBBEC->unk57D = 0;
                D_089CBBEC->unk586 = 0;
                D_089CBBEC->unk5FE = 0;
                D_089CBBEC->unk5FC = 0;
                D_089CBBEC->unk5DA = 0;
                func_09A6C048_arcade_task(o, o->h9E, o->cursor);
                sound(0, 0x13);
                {
                    PMF pm = &C::func_09A66C38_arcade_task;

                    if (pm) {
                        o->pm = pm;
                    }
                }
                o->next = 0;
            }
        }
        break;
    case 8:
        if (o->yes == 0 && pad(0x80)) {
            o->yes = 1;
            func_09C2B9A0(D_09CFBC28, 0);
            sound(0, 0x17);
        } else if (o->yes != 0 && pad(0x2020)) {
            o->yes = 0;
            func_09C2B9A0(D_09CFBC28, 1);
            sound(0, 0x17);
        } else if (o->yes != 0 && pad(0x4000)) {
            func_0889A008(D_09A0B544);
            sound(0, 0x13);
            o->next = 9;
            func_09C2B998(D_09CFBC28);
            reset_models(o);
        } else if (o->yes == 0 && pad(0x6000)) {
            sound(0, 0x14);
            o->next = 1;
            func_09C2B998(D_09CFBC28);
        }
        break;
    case 9:
        if (net_busy() == 0) {
            o->next = 2;
            func_0884D790(D_089CC01C, 0x10, 1);
            memset(D_09A0B544->unk12C8, 0, 8);
            sound(3, 0x1D);
        }
        break;
    case 2: {
        UnkObj_A *p = func_088DCEBC(D_09A4F0C4, o->cursor);

        if (p != 0) {
            p->unk1F4 = o->f90;
        }
        if (!busy() && D_089CC434->v38() == 0) {
            func_0884D790(D_089CC01C, 0x10, 0);
            func_09A6D600_arcade_task(o);
            if (is_flag()) {
                if (o->bAD != 0) {
                    {
                        PMF pm = &C::func_09A61180_arcade_task;

                        if (pm) {
                            o->pm = pm;
                        }
                    }
                    o->next = 0;
                } else {
                    {
                        PMF pm = &C::func_09A61820_arcade_task;

                        if (pm) {
                            o->pm = pm;
                        }
                    }
                    o->next = 3;
                }
            } else {
                {
                    PMF pm = &C::func_09A638E0_arcade_task;

                    if (pm) {
                        o->pm = pm;
                    }
                }
                o->next = 0;
                o->fB0 = 0;
            }
        }
        break;
    }
    case 3: {
        s32 k = D_08A62C6C;

        if (k & 0x80) {
            if (o->yes == 0) {
                o->yes = 1;
                sound(0, 0x17);
            }
        } else if (k & 0x20) {
            if (o->yes != 0) {
                o->yes = 0;
                sound(0, 0x17);
            }
        } else if ((k & 0x4000) && o->yes != 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08882B68(D_08A62D8C, 0x10);
            o->next = 4;
            sound(0, 0x13);
        } else if (((k & 0x4000) && o->yes == 0) || (k & 0x2000)) {
            o->next = 1;
            sound(0, 0x14);
        }
        break;
    }
    case 4:
        if (!busy()) {
            D_089CC438->unk6AF12 = o->h9E;
            D_089CC438->unk47C = 0;
            strcpy((char *)D_089CC438 + 0x428, func_09A6DFE0_arcade_task(o, o->h9E, 0));
            func_088B96D8(D_089CC434, 0, 0);
            func_088B96D8(D_089CC434, 2, func_0885151C(D_089CC438, D_089ACBFA));
            func_0884D754(D_089CC01C, 1, 0, 0);
            o->next = 5;
        }
        break;
    case 5:
        if (o->bCC != 0) {
            o->bA2 = 1;
            {
                PMF pm = &C::func_09A6B4B0_arcade_task;

                if (pm) {
                    o->pm = pm;
                }
            }
        }
        break;
    case 6:
        if (o->bCC != 0) {
            func_0889A024(D_09A0B544);
            o->next = 7;
        }
        break;
    case 7:
        if (net_busy() == 0) {
            {
                PMF pm = &C::func_09A66218_arcade_task;

                if (pm) {
                    o->pm = pm;
                }
            }
            o->next = 0;
            func_09C2B998(D_09CFBC28);
            sound(3, 0x1E);
        }
        break;
    case 10:
        if (pad(0x4000)) {
            func_09C2B998(D_09CFBC28);
            o->next = 2;
            func_0884D790(D_089CC01C, 0x10, 1);
            reset_models(o);
            sound(0, 0x13);
        }
        break;
    case 11:
        reset_models(o);
        func_0889A008(D_09A0B544);
        func_09C2B998(D_09CFBC28);
        func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(o, D_089B7EE8), 0x12);
        func_09C2B9A8(D_09CFBC28, 0);
        o->next = 12;
        memset(D_09A0B544->unk12C8, 0, 8);
        sound(3, 0x1D);
    case 12:
        if (net_busy() == 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            if (pad(0x4000)) {
                func_09C2B998(D_09CFBC28);
                func_0884D790(D_089CC01C, 0x10, 1);
                o->next = 13;
                sound(0, 0x13);
            }
        }
        break;
    case 13:
        if (!busy()) {
            {
                PMF pm = &C::func_09A61180_arcade_task;

                if (pm) {
                    o->pm = pm;
                }
            }
            o->next = 0;
            func_09A6D600_arcade_task(o);
            func_09A6C3B0_arcade_task(o);
            func_0884D790(D_089CC01C, 0x10, 0);
        }
        break;
    }
    if (o->bC4 != 0) {
        switch (o->fC8) {
        case 0:
            if (D_089CC434->v38() == 0) {
                o->fC8++;
            }
            break;
        default:
            if (func_09A6B100_arcade_task(o) != 0) {
                o->bCC = 1;
                o->bC4 = 0;
            }
            break;
        }
    }
    if (o->step != 5 && o->next != 5) {
        func_09A6CFF0_arcade_task(o);
        func_09A6B790_arcade_task(o, 1);
        func_09A6CA08_arcade_task(o);
        func_09A6CEB0_arcade_task(o, func_09A6E348_arcade_task(o, D_089B811C));
        func_09A6A470_arcade_task(o, o->b9C, o->cursor);
        func_09A6A790_arcade_task(o, o->b9C, o->cursor);
        if (is_flag() == 0) {
            func_09A6AD40_arcade_task(o, o->b9C, o->cursor);
        } else {
            func_09A6AE90_arcade_task(o, o->cursor);
        }
        if (o->step != 3 && o->step != 4) {
            if (is_flag() == 0) {
                i = o->cursor;
                func_09A6CAD0_arcade_task(o, func_09A6E118_arcade_task(o, o->fD0[o->b9C], i), func_09A6DF80_arcade_task(o, o->h9E)[(s8)i].b1);
            } else {
                char *t = func_09A6E348_arcade_task(o, D_089B7F42);

                func_09A6CAD0_arcade_task(o, t, func_09A6DF80_arcade_task(o, o->h9E)[o->cursor].b1);
            }
        } else {
            func_09A6CB40_arcade_task(o, func_09A6E348_arcade_task(o, D_089B7EC0), o->yes);
        }
    }
    func_09C2B278(D_09CFBC28);
}
