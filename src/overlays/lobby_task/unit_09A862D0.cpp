/* unit_09A862D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A862D0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_queue.h"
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

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CC434 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFB798 *D_09CFB798;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B052F8_lobby_task;

extern void *memset(void *, int, u32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern void func_0889A008(Unk09A0B544 *);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern s32 func_088BEEC0(Unk09A44C60 *);
extern s32 func_088DA1B0(char *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7BF30_lobby_task(Unk09B22D70 *);
extern void func_09A7BF70_lobby_task(Unk09B22D70 *);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern void func_09A87268_lobby_task(Unk09B23820 *);
extern void func_09A87428_lobby_task(Unk09B23820 *);
extern u8 func_09A87508_lobby_task(Unk09B23820 *);
extern void func_09A875C8_lobby_task(Unk09B23820 *);
extern s8 func_09A87680_lobby_task(Unk09B23820 *);
extern s32 func_09A878D0_lobby_task(Unk09B23820 *);
extern void func_09A87C50_lobby_task(Unk09B23820 *);
extern char *func_09A88370_lobby_task(Unk09B23820 *, u8);
extern void func_09A88478_lobby_task(Unk09B23820 *);
extern s32 func_09A88528_lobby_task(Unk09B23820 *);
extern s32 func_09A88AD0_lobby_task(Unk09B23820 *, u16);
extern u8 func_09A88B40_lobby_task(Unk09B23820 *);
extern void func_09A89498_lobby_task(Unk09B23820 *);
extern void func_09A89830_lobby_task(Unk09B23820 *);
extern void func_09A89C60_lobby_task(Unk09B23820 *);
extern void func_09A8A390_lobby_task(Unk09B23820 *);
extern void func_09A8A480_lobby_task(Unk09B23820 *);
extern s32 func_09A8A4E8_lobby_task(Unk09B23820 *);
extern void func_09A8BE30_lobby_task(Unk09B23820 *);
extern u8 func_09A8E150_lobby_task(Unk09B23820 *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s8 func_09A9F4B0_lobby_task(Unk09B22D70 *, s8);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1AC10(Unk09CFB798 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);

void func_09A862D0_lobby_task(Unk09B23820 *o);
}

static inline s32 is_online(Unk08A631A0 *g) { return (g->unkF7A57C & 1) != 0; }

static inline s32 busy(Unk09A0B544 *p) { return p->unk12C0 != 0; }

void func_09A862D0_lobby_task(Unk09B23820 *o) {
    Unk09B22D70 *m = D_09B22D70_lobby_task;
    Unk088CE05C *player = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    char *work = *(char **)((char *)player + 0x2F4);

    switch (o->unk66) {
    case 0:
        func_09A95C08_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)work);
        o->unk66++;
        o->unk67 = 0;
        o->unk60 = 0;
        switch (o->unk69) {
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
        memset((char *)o->unk8CC, 0, 0x12);
        memset((char *)o->unk8DE, 0, 0x42);
        if (*(s32 *)&o->unk70 == 0) {
            *(s32 *)&o->unk70 = func_08898898(D_09A0B540, 0x19);
            *(s32 *)&o->unk70 = func_08898694(D_09A0B540, 0x19, 0x20000);
        }
        *(s32 *)&o->unk74 = *(s32 *)&o->unk70;
        if (func_09A8E150_lobby_task(o) != 1 && o->unk69 != 5) {
            func_088BA760(D_09A44C60, 0, 0);
        }
        break;
    case 1:
        if (func_09A8E150_lobby_task(o) == 1) {
            if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 0) {
                o->unk66++;
                o->unk67 = 0;
                memset(o, 0, 0x60);
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
                o->unk66 = 0x10;
                o->unk64 = 0x14;
                o->unk58 = D_089CC438->unk6AF12;
                func_09A87C50_lobby_task(o);
            }
        } else {
            if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 0) {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 0, 0);
                o->unk66++;
                o->unk67 = 0;
                memset(o, 0, 0x60);
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xA, 0);
                o->unk66 = 0x10;
                o->unk64 = 0x14;
                o->unk58 = D_089CC438->unk6AF12;
                func_09A87C50_lobby_task(o);
            }
        }
        break;
    case 2:
        if (func_09A87508_lobby_task(o) == 1) {
            func_09A7BA50_lobby_task((Unk09B22D70 *)m, 9);
            if (o->unk8CA == 0) {
                o->unk62 = func_09A87680_lobby_task(o);
                switch (o->unk69) {
                case 0:
                    if (o->unk62 > 5) {
                        o->unk62 = 5;
                    }
                    break;
                case 1:
                    o->unk62 -= 6;
                    if (o->unk62 < 0) {
                        o->unk62 = 0;
                    } else if (o->unk62 > 2) {
                        o->unk62 = 2;
                    }
                    break;
                case 2:
                    if (o->unk62 > 4) {
                        o->unk62 = 4;
                    }
                    break;
                case 3:
                    o->unk62 -= 5;
                    if (o->unk62 < 0) {
                        o->unk62 = 0;
                    } else if (o->unk62 > 2) {
                        o->unk62 = 2;
                    }
                    break;
                case 4:
                    o->unk62 -= 8;
                    if (o->unk62 < 0) {
                        o->unk62 = 0;
                    }
                    break;
                case 5:
                    break;
                }
            } else {
                switch (o->unk69) {
                case 0:
                    if (func_09C1AC10(D_09CFB798) == 0) {
                        o->unk62 = 6;
                    } else {
                        o->unk62 = 5;
                    }
                    break;
                case 1:
                    o->unk62 = 3;
                    break;
                case 2:
                    if (func_09C19580(D_09CFB798, 0x24) == 0) {
                        o->unk62 = 5;
                    } else {
                        o->unk62 = 4;
                    }
                    break;
                case 3:
                    if (func_09C19580(D_09CFB798, 0x2B) == 0) {
                        o->unk62 = 3;
                    } else {
                        o->unk62 = 2;
                    }
                    break;
                case 4:
                    o->unk62 = 3;
                    break;
                case 5:
                    o->unk62 = 0;
                    break;
                }
            }
            if (o->unk69 == 5) {
                o->unk66 = 0x14;
            } else {
                o->unk66++;
                if (player != 0 && func_088DA1B0((char *)player) != 0) {
                    func_09A7B178_lobby_task((Unk09B22D70 *)m, 0xB);
                }
            }
        }
        break;
    case 3:
        switch (func_09A878D0_lobby_task(o)) {
        case 0:
            if (*(u8 *)&o->unk6B >= 0xC) {
                o->unk66 = 0x16;
                D_09A44C60->unkC = 0;
            } else {
                func_09A8A390_lobby_task(o);
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 1, 0);
                o->unk66++;
            }
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
            o->unk66 = 0xE;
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
        if (D_089CC434->vfunc_38() == 0) {
            o->unk66++;
        }
        break;
    case 5:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 2) != 0) {
            o->unk66++;
            o->unk67 = 0;
            o->unk60 = 0;
            o->unk6A = 0;
            func_09A87C50_lobby_task(o);
            func_09A7BA50_lobby_task((Unk09B22D70 *)m, 9);
        }
        break;
    case 6:
        switch (func_09A88528_lobby_task(o)) {
        case 0:
            if (*(s32 *)&o->unk6C > 0) {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 2, 0);
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 9, 0);
            }
            o->unk66++;
            break;
        case 3:
            if (o->unk69 == 5) {
                o->unk66 = 0xE;
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 3);
            } else {
                o->unk66 = 3;
                o->unk60 = 0;
            }
            break;
        }
        break;
    case 7:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                if (func_09A88AD0_lobby_task(o, o->unk58) == 0) {
                    func_09A7BF30_lobby_task((Unk09B22D70 *)m);
                    if (func_09A8E150_lobby_task(o) == 1) {
                        func_09A9F840_lobby_task((Unk09B22D70 *)m, 4, 0);
                        o->unk66 = 0xB;
                    } else {
                        func_09A88478_lobby_task(o);
                        if (is_online(D_08A631A0) == 1) {
                            func_09A9F840_lobby_task((Unk09B22D70 *)m, 3, 0);
                            o->unk66++;
                        } else {
                            if (o->unk69 == 5) {
                                func_09ABD3B8_lobby_task((UnkObj_A *)work, 0, 0x74);
                            }
                            func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
                            o->unk66 = 0xB;
                            func_08883988(D_08A62D8C, 3, 0x1C, 0, 0, 0, 0, 0, 0);
                        }
                    }
                } else {
                    func_09A9F840_lobby_task((Unk09B22D70 *)m, 7, 0);
                    o->unk66 = 0xC;
                    func_09A7BA50_lobby_task((Unk09B22D70 *)m, 7);
                }
            } else {
                o->unk66 = 0xD;
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 5, 0);
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 3);
            }
        }
        break;
    case 8:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                o->unk66++;
                o->unk67 = 0;
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 9);
            } else {
                o->unk66 = 0xA;
                o->unk67 = 0;
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 3);
            }
        }
        break;
    case 9:
        if (func_09A88B40_lobby_task(o) == 1) {
            o->unk66++;
            o->unk67 = 0;
        }
        break;
    case 0xA:
        switch (func_09A8A4E8_lobby_task(o)) {
        case 0:
            func_09C2B998(D_09CFBC28);
            if (o->unk69 == 5) {
                func_09ABD3B8_lobby_task((UnkObj_A *)work, 0, 0x74);
            }
            if (o->unk0 == 0) {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 4, 0);
            }
            o->unk66++;
            break;
        case 1:
            func_09C2B998(D_09CFBC28);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
            o->unk66 = 0xE;
            func_09A8A480_lobby_task(o);
            break;
        }
        break;
    case 0xB:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 0) != 0) {
            func_09A875C8_lobby_task(o);
        }
        break;
    case 0xC:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 0) != 0) {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 5, 0);
            o->unk66 = 0xD;
        }
        break;
    case 0xD:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                o->unk66 = 6;
                o->unk67 = 0;
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 9);
            } else {
                o->unk66 = 0xE;
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 3);
            }
        }
        break;
    case 0xE:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 0) != 0) {
            func_09A875C8_lobby_task(o);
        }
        break;
    case 0x10:
        if (o->unk64 != 0) {
            o->unk64--;
            m->unk2C.unkE = 1;
        }
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                func_09A7BF70_lobby_task((Unk09B22D70 *)m);
                if (func_09A8E150_lobby_task(o) == 1) {
                    func_09A8A480_lobby_task(o);
                    func_09A9F840_lobby_task((Unk09B22D70 *)m, 3, 0);
                    o->unk66 = 0xE;
                } else if (is_online(D_08A631A0) == 1) {
                    o->unk920 = 0;
                    if (D_09A0B544->unk12D6 == 1) {
                        if (o->unk0 == 0) {
                            func_09A8A480_lobby_task(o);
                            func_0889A008(D_09A0B544);
                            o->unk66 = 0x12;
                        } else {
                            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xB, 0);
                            o->unk66++;
                            o->unk64 = 0x14;
                            func_09A7BA50_lobby_task((Unk09B22D70 *)m, 0);
                        }
                        o->unk920 = 1;
                    } else {
                        o->unk66 = 0x12;
                        func_09A7BA50_lobby_task((Unk09B22D70 *)m, 0);
                        func_0889A008(D_09A0B544);
                    }
                } else {
                    func_09A8A480_lobby_task(o);
                    func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xC, 0);
                    o->unk66 = 0xE;
                    func_08883988(D_08A62D8C, 3, 0x1D, 0, 0, 0, 0, 0, 0);
                }
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
                o->unk66 = 0xE;
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 3);
            }
        } else if (func_0884FB6C(D_089CC438) & 0x8000) {
            o->unk6A++;
            if (o->unk6A >= 3) {
                o->unk6A = 0;
            }
            func_09A7BA50_lobby_task((Unk09B22D70 *)m, 6);
        }
        break;
    case 0x11:
        if (o->unk64 != 0) {
            o->unk64--;
            m->unk2C.unkE = 1;
        }
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 2) != 0) {
            if (m->unk2C.unkC == 0) {
                func_09A8A480_lobby_task(o);
                func_0889A008(D_09A0B544);
                o->unk66++;
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
                o->unk66 = 0xE;
                func_09A7BA50_lobby_task((Unk09B22D70 *)m, 3);
            }
        }
        break;
    case 0x12:
        if (busy(D_09A0B544) == 0) {
            func_09C2B998(D_09CFBC28);
            if (o->unk920 != 0) {
                func_08883988(D_08A62D8C, 3, 0x1D, 0, 0, 0, 0, 0, 0);
            }
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xC, 0);
            o->unk66 = 0x13;
        }
        break;
    case 0x13:
        if (func_09A9F4B0_lobby_task((Unk09B22D70 *)m, 0) != 0) {
            func_09A875C8_lobby_task(o);
        }
        break;
    case 0x14:
        o->unk6B = 0;
        o->unk5A = 0;
        func_09A8A390_lobby_task(o);
        o->unk66++;
        break;
    case 0x15:
        if (D_089CC434->vfunc_38() == 0) {
            o->unk66 = 6;
            o->unk67 = 0;
            o->unk60 = 0;
            o->unk6A = 0;
            func_09A87C50_lobby_task(o);
        }
        break;
    case 0x16:
        switch (func_088BEEC0(D_09A44C60)) {
        case 1:
            o->unk66++;
            break;
        case 2:
            o->unk66 = 3;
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
        o->unk8BA[12] = n;
        if (n == 0) {
            func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task((Unk09B22D70 *)m, D_09B052F8_lobby_task), 0x12);
            o->unk66++;
        } else {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 1, 0);
            o->unk66 = 5;
        }
        break;
    }
    case 0x18:
        if (func_0884FB6C(D_089CC438) & 0x4000) {
            func_09C2B998(D_09CFBC28);
            func_09A7BA50_lobby_task((Unk09B22D70 *)m, 6);
            o->unk66 = 3;
            o->unk60 = 0;
        }
        break;
    }
    func_09A87268_lobby_task(o);
    func_09A8BE30_lobby_task(o);
}
