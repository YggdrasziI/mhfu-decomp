/* unit_09A862D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A862D0_lobby_task.
 */
#include "unk_heap.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_save.h"

/* State machine of a menu window: step at +0x66, kind of menu at +0x69, cursor at +0x62. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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

struct Obj {
    s8 unk0;
    char pad1[0x57];
    u16 unk58;
    s8 unk5A;
    char pad5B[5];
    s16 unk60;
    s16 cursor;         /* 0x62 */
    s16 wait;           /* 0x64 */
    s8 step;            /* 0x66 */
    s8 unk67;
    s8 unk68;
    s8 kind;            /* 0x69 */
    s8 unk6A;
    u8 unk6B;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    char pad78[0x800 - 0x78];
    u16 unk800[(0x8C6 - 0x800) / 2];
    s8 unk8C6;
    char pad8C7[3];
    s16 unk8CA;
    char unk8CC[0x12];
    char unk8DE[0x42];
    u8 unk920;
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern V38 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F0C4 *D_09A4F0C4;
extern s32 D_09CFB798;
extern char *D_09CFBC28;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B052F8_lobby_task;

extern void *memset(void *, int, u32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern void func_0889A008(Unk09A0B544 *);
extern void func_088BA760(Unk09A44C60 *, s32, s32);
extern s32 func_088BEEC0(Unk09A44C60 *);
extern s32 func_088DA1B0(char *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7BF30_lobby_task(Unk09B22D70 *);
extern void func_09A7BF70_lobby_task(Unk09B22D70 *);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern void func_09A87268_lobby_task(Obj *);
extern void func_09A87428_lobby_task(Obj *);
extern u8 func_09A87508_lobby_task(Obj *);
extern void func_09A875C8_lobby_task(Obj *);
extern s8 func_09A87680_lobby_task(Obj *);
extern s32 func_09A878D0_lobby_task(Obj *);
extern void func_09A87C50_lobby_task(Obj *);
extern char *func_09A88370_lobby_task(Obj *, u8);
extern void func_09A88478_lobby_task(Obj *);
extern s32 func_09A88528_lobby_task(Obj *);
extern s32 func_09A88AD0_lobby_task(Obj *, u16);
extern u8 func_09A88B40_lobby_task(Obj *);
extern void func_09A89498_lobby_task(Obj *);
extern void func_09A89830_lobby_task(Obj *);
extern void func_09A89C60_lobby_task(Obj *);
extern void func_09A8A390_lobby_task(Obj *);
extern void func_09A8A480_lobby_task(Obj *);
extern s32 func_09A8A4E8_lobby_task(Obj *);
extern void func_09A8BE30_lobby_task(Obj *);
extern u8 func_09A8E150_lobby_task(Obj *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, char *);
extern s8 func_09A9F4B0_lobby_task(Unk09B22D70 *, s8);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern u8 func_09C19580(s32, u16);
extern u8 func_09C1AC10(s32);
extern void func_09C2B730(char *, u8, char *, u8);
extern void func_09C2B998(char *);

void func_09A862D0_lobby_task(Obj *o);
}

static inline s32 is_online(Unk08A631A0 *g) { return (g->unkF7A57C & 1) != 0; }

static inline s32 busy(Unk09A0B544 *p) { return p->unk12C0 != 0; }

void func_09A862D0_lobby_task(Obj *o) {
    Unk09B22D70 *m = D_09B22D70_lobby_task;
    UnkObj_A *player = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    char *work = *(char **)((char *)player + 0x2F4);

    switch (o->step) {
    case 0:
        func_09A95C08_lobby_task(m, work);
        o->step++;
        o->unk67 = 0;
        o->unk60 = 0;
        switch (o->kind) {
        case 0:
        case 1:
            func_09A89498_lobby_task(o);
            break;
        case 5:
            func_09A89C60_lobby_task(o);
            break;
        default:
            func_09A89830_lobby_task(o);
            break;
        }
        func_09A87428_lobby_task(o);
        memset(o->unk8CC, 0, 0x12);
        memset(o->unk8DE, 0, 0x42);
        if (o->unk70 == 0) {
            o->unk70 = func_08898898(D_09A0B540, 0x19);
            o->unk70 = func_08898694(D_09A0B540, 0x19, 0x20000);
        }
        o->unk74 = o->unk70;
        if (func_09A8E150_lobby_task(o) != 1 && o->kind != 5) {
            func_088BA760(D_09A44C60, 0, 0);
        }
        break;
    case 1:
        if (func_09A8E150_lobby_task(o) == 1) {
            if (func_09A7BFA8_lobby_task(m) == 0) {
                o->step++;
                o->unk67 = 0;
                memset(o, 0, 0x60);
            } else {
                func_09A9F840_lobby_task(m, 8, 0);
                o->step = 0x10;
                o->wait = 0x14;
                o->unk58 = D_089CC438->unk6AF12;
                func_09A87C50_lobby_task(o);
            }
        } else {
            if (func_09A7BFA8_lobby_task(m) == 0) {
                func_09A9F840_lobby_task(m, 0, 0);
                o->step++;
                o->unk67 = 0;
                memset(o, 0, 0x60);
            } else {
                func_09A9F840_lobby_task(m, 0xA, 0);
                o->step = 0x10;
                o->wait = 0x14;
                o->unk58 = D_089CC438->unk6AF12;
                func_09A87C50_lobby_task(o);
            }
        }
        break;
    case 2:
        if (func_09A87508_lobby_task(o) == 1) {
            func_09A7BA50_lobby_task(m, 9);
            if (o->unk8CA == 0) {
                o->cursor = func_09A87680_lobby_task(o);
                switch (o->kind) {
                case 0:
                    if (o->cursor > 5) {
                        o->cursor = 5;
                    }
                    break;
                case 1:
                    o->cursor -= 6;
                    if (o->cursor < 0) {
                        o->cursor = 0;
                    } else if (o->cursor > 2) {
                        o->cursor = 2;
                    }
                    break;
                case 2:
                    if (o->cursor > 4) {
                        o->cursor = 4;
                    }
                    break;
                case 3:
                    o->cursor -= 5;
                    if (o->cursor < 0) {
                        o->cursor = 0;
                    } else if (o->cursor > 2) {
                        o->cursor = 2;
                    }
                    break;
                case 4:
                    o->cursor -= 8;
                    if (o->cursor < 0) {
                        o->cursor = 0;
                    }
                    break;
                case 5:
                    break;
                }
            } else {
                switch (o->kind) {
                case 0:
                    if (func_09C1AC10(D_09CFB798) == 0) {
                        o->cursor = 6;
                    } else {
                        o->cursor = 5;
                    }
                    break;
                case 1:
                    o->cursor = 3;
                    break;
                case 2:
                    if (func_09C19580(D_09CFB798, 0x24) == 0) {
                        o->cursor = 5;
                    } else {
                        o->cursor = 4;
                    }
                    break;
                case 3:
                    if (func_09C19580(D_09CFB798, 0x2B) == 0) {
                        o->cursor = 3;
                    } else {
                        o->cursor = 2;
                    }
                    break;
                case 4:
                    o->cursor = 3;
                    break;
                case 5:
                    o->cursor = 0;
                    break;
                }
            }
            if (o->kind == 5) {
                o->step = 0x14;
            } else {
                o->step++;
                if (player != 0 && func_088DA1B0((char *)player) != 0) {
                    func_09A7B178_lobby_task(m, 0xB);
                }
            }
        }
        break;
    case 3:
        switch (func_09A878D0_lobby_task(o)) {
        case 0:
            if (o->unk6B >= 0xC) {
                o->step = 0x16;
                D_09A44C60->unkC = 0;
            } else {
                func_09A8A390_lobby_task(o);
                func_09A9F840_lobby_task(m, 1, 0);
                o->step++;
            }
            break;
        case 3:
            func_09A9F840_lobby_task(m, 6, 0);
            o->step = 0xE;
            break;
        }
        break;
    case 4:
        if (m->unk2C.unk8 >= 0) {
            m->unk2C.unk8++;
        }
        if (func_0884FB6C(D_089CC438) & 0x6000) {
            m->unk2C.unk8 = -1;
        }
        if (D_089CC434->v38() == 0) {
            o->step++;
        }
        break;
    case 5:
        if (func_09A9F4B0_lobby_task(m, 2) != 0) {
            o->step++;
            o->unk67 = 0;
            o->unk60 = 0;
            o->unk6A = 0;
            func_09A87C50_lobby_task(o);
            func_09A7BA50_lobby_task(m, 9);
        }
        break;
    case 6:
        switch (func_09A88528_lobby_task(o)) {
        case 0:
            if (o->unk6C > 0) {
                func_09A9F840_lobby_task(m, 2, 0);
            } else {
                func_09A9F840_lobby_task(m, 9, 0);
            }
            o->step++;
            break;
        case 3:
            if (o->kind == 5) {
                o->step = 0xE;
                func_09A9F840_lobby_task(m, 6, 0);
                func_09A7BA50_lobby_task(m, 3);
            } else {
                o->step = 3;
                o->unk60 = 0;
            }
            break;
        }
        break;
    case 7:
        if (func_09A9F4B0_lobby_task(m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                if (func_09A88AD0_lobby_task(o, o->unk58) == 0) {
                    func_09A7BF30_lobby_task(m);
                    if (func_09A8E150_lobby_task(o) == 1) {
                        func_09A9F840_lobby_task(m, 4, 0);
                        o->step = 0xB;
                    } else {
                        func_09A88478_lobby_task(o);
                        if (is_online(D_08A631A0) == 1) {
                            func_09A9F840_lobby_task(m, 3, 0);
                            o->step++;
                        } else {
                            if (o->kind == 5) {
                                func_09ABD3B8_lobby_task((UnkObj_A *)work, 0, 0x74);
                            }
                            func_09A9F840_lobby_task(m, 8, 0);
                            o->step = 0xB;
                            func_08883988(D_08A62D8C, 3, 0x1C, 0, 0, 0, 0, 0, 0);
                        }
                    }
                } else {
                    func_09A9F840_lobby_task(m, 7, 0);
                    o->step = 0xC;
                    func_09A7BA50_lobby_task(m, 7);
                }
            } else {
                o->step = 0xD;
                func_09A9F840_lobby_task(m, 5, 0);
                func_09A7BA50_lobby_task(m, 3);
            }
        }
        break;
    case 8:
        if (func_09A9F4B0_lobby_task(m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                o->step++;
                o->unk67 = 0;
                func_09A7BA50_lobby_task(m, 9);
            } else {
                o->step = 0xA;
                o->unk67 = 0;
                func_09A7BA50_lobby_task(m, 3);
            }
        }
        break;
    case 9:
        if (func_09A88B40_lobby_task(o) == 1) {
            o->step++;
            o->unk67 = 0;
        }
        break;
    case 0xA:
        switch (func_09A8A4E8_lobby_task(o)) {
        case 0:
            func_09C2B998(D_09CFBC28);
            if (o->kind == 5) {
                func_09ABD3B8_lobby_task((UnkObj_A *)work, 0, 0x74);
            }
            if (o->unk0 == 0) {
                func_09A9F840_lobby_task(m, 8, 0);
            } else {
                func_09A9F840_lobby_task(m, 4, 0);
            }
            o->step++;
            break;
        case 1:
            func_09C2B998(D_09CFBC28);
            func_09A9F840_lobby_task(m, 6, 0);
            o->step = 0xE;
            func_09A8A480_lobby_task(o);
            break;
        }
        break;
    case 0xB:
        if (func_09A9F4B0_lobby_task(m, 0) != 0) {
            func_09A875C8_lobby_task(o);
        }
        break;
    case 0xC:
        if (func_09A9F4B0_lobby_task(m, 0) != 0) {
            func_09A9F840_lobby_task(m, 5, 0);
            o->step = 0xD;
        }
        break;
    case 0xD:
        if (func_09A9F4B0_lobby_task(m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                o->step = 6;
                o->unk67 = 0;
                func_09A7BA50_lobby_task(m, 9);
            } else {
                o->step = 0xE;
                func_09A9F840_lobby_task(m, 6, 0);
                func_09A7BA50_lobby_task(m, 3);
            }
        }
        break;
    case 0xE:
        if (func_09A9F4B0_lobby_task(m, 0) != 0) {
            func_09A875C8_lobby_task(o);
        }
        break;
    case 0x10:
        if (o->wait != 0) {
            o->wait--;
            m->unk2C.unkE = 1;
        }
        if (func_09A9F4B0_lobby_task(m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                func_09A7BF70_lobby_task(m);
                if (func_09A8E150_lobby_task(o) == 1) {
                    func_09A8A480_lobby_task(o);
                    func_09A9F840_lobby_task(m, 3, 0);
                    o->step = 0xE;
                } else if (is_online(D_08A631A0) == 1) {
                    o->unk920 = 0;
                    if (D_09A0B544->unk12D6 == 1) {
                        if (o->unk0 == 0) {
                            func_09A8A480_lobby_task(o);
                            func_0889A008(D_09A0B544);
                            o->step = 0x12;
                        } else {
                            func_09A9F840_lobby_task(m, 0xB, 0);
                            o->step++;
                            o->wait = 0x14;
                            func_09A7BA50_lobby_task(m, 0);
                        }
                        o->unk920 = 1;
                    } else {
                        o->step = 0x12;
                        func_09A7BA50_lobby_task(m, 0);
                        func_0889A008(D_09A0B544);
                    }
                } else {
                    func_09A8A480_lobby_task(o);
                    func_09A9F840_lobby_task(m, 0xC, 0);
                    o->step = 0xE;
                    func_08883988(D_08A62D8C, 3, 0x1D, 0, 0, 0, 0, 0, 0);
                }
            } else {
                func_09A9F840_lobby_task(m, 6, 0);
                o->step = 0xE;
                func_09A7BA50_lobby_task(m, 3);
            }
        } else if (func_0884FB6C(D_089CC438) & 0x8000) {
            o->unk6A++;
            if (o->unk6A >= 3) {
                o->unk6A = 0;
            }
            func_09A7BA50_lobby_task(m, 6);
        }
        break;
    case 0x11:
        if (o->wait != 0) {
            o->wait--;
            m->unk2C.unkE = 1;
        }
        if (func_09A9F4B0_lobby_task(m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                func_09A8A480_lobby_task(o);
                func_0889A008(D_09A0B544);
                o->step++;
            } else {
                func_09A9F840_lobby_task(m, 6, 0);
                o->step = 0xE;
                func_09A7BA50_lobby_task(m, 3);
            }
        }
        break;
    case 0x12:
        if (busy(D_09A0B544) == 0) {
            func_09C2B998(D_09CFBC28);
            if (o->unk920 != 0) {
                func_08883988(D_08A62D8C, 3, 0x1D, 0, 0, 0, 0, 0, 0);
            }
            func_09A9F840_lobby_task(m, 0xC, 0);
            o->step = 0x13;
        }
        break;
    case 0x13:
        if (func_09A9F4B0_lobby_task(m, 0) != 0) {
            func_09A875C8_lobby_task(o);
        }
        break;
    case 0x14:
        o->unk6B = 0;
        o->unk5A = 0;
        func_09A8A390_lobby_task(o);
        o->step++;
        break;
    case 0x15:
        if (D_089CC434->v38() == 0) {
            o->step = 6;
            o->unk67 = 0;
            o->unk60 = 0;
            o->unk6A = 0;
            func_09A87C50_lobby_task(o);
        }
        break;
    case 0x16:
        switch (func_088BEEC0(D_09A44C60)) {
        case 1:
            o->step++;
            break;
        case 2:
            o->step = 3;
            o->unk60 = 0;
            break;
        }
        break;
    case 0x17: {
        s32 n = 0;
        s32 i = 0;
        char *p = (char *)o;

        for (; i < 6; i++) {
            char *e = func_09A88370_lobby_task(o, i);

            if (e != 0) {
                n++;
                *(u16 *)(p + 0x800) = *(u16 *)(e + 0x18);
                p += 2;
            }
        }
        o->unk8C6 = n;
        if (n == 0) {
            func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(m, D_09B052F8_lobby_task), 0x12);
            o->step++;
        } else {
            func_09A9F840_lobby_task(m, 1, 0);
            o->step = 5;
        }
        break;
    }
    case 0x18:
        if (func_0884FB6C(D_089CC438) & 0x4000) {
            func_09C2B998(D_09CFBC28);
            func_09A7BA50_lobby_task(m, 6);
            o->step = 3;
            o->unk60 = 0;
        }
        break;
    }
    func_09A87268_lobby_task(o);
    func_09A8BE30_lobby_task(o);
}
