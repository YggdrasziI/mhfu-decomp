/* unit_09AAB210: 0x09AAB210-0x09AAC790, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAB210_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09AAB210_game_task: dispatch on the state at +0x694 of the object,
 * with a partner object from func_088DCEBC. Names and structures are
 * hypotheses. */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Ent {
    u16 n;
    u16 id;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Ent D_09BB77E0_game_task[];
extern Ent D_09BB7808_game_task[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(Unk09A652A0 *, u16, s16, u8);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern u8 func_088D6AC8(Unk09A652A0 *, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern s16 func_08831FF8(Unk089CBBEC *, Unk09A652A0 *, s32, s32, u8, s16);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, Vec *, f32);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
extern void func_09A6CFD8_game_task(Unk09A652A0 *, s16, s16);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern void func_09A6FB78_game_task(Unk09A652A0 *);
extern void func_09AA97D8_game_task(Unk09A652A0 *);
extern void func_09AAC790_game_task(Unk09A652A0 *);
extern void func_09AAC7A0_game_task(Unk09A652A0 *);
extern void func_09AAC7E8_game_task(Unk09A652A0 *);
extern void func_09AAC870_game_task(Unk09A652A0 *);
extern void func_09AAC910_game_task(Unk09A652A0 *);
extern void func_09AAC998_game_task(Unk09A652A0 *);
extern void func_09AAC9C8_game_task(Unk09A652A0 *);
extern void func_09AACA18_game_task(Unk09A652A0 *);
extern void func_09AACA50_game_task(Unk09A652A0 *);
extern void func_09AACAE0_game_task(Unk09A652A0 *, u8);
extern void func_09AACB88_game_task(Unk09A652A0 *, s32);
extern void func_09AACBF0_game_task(Unk09A652A0 *);
extern void func_09AACC58_game_task(Unk09A652A0 *);
extern s16 func_09AACCF8_game_task(Unk09A652A0 *, s16);
extern void func_09AACE80_game_task(Unk09A652A0 *, s16);
extern void func_09AACF70_game_task(Unk09A652A0 *);
extern void func_09AAD200_game_task(Unk09A652A0 *);

#define IS_LOCAL(o) ((s32)((o)->unk1E6 == D_089CC438->unk28))

void func_09AAB210_game_task(Unk09A652A0 *o) {
    Unk09A652A0 *p;
    Ent *t;
    s32 id;
    u16 n;

    p = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    func_09AAD200_game_task(o);
    if (o->unk694 != 0xED && o->unk694 != 0xEE && func_0884FA5C(D_089CC438, 1) == 0) {
        func_088D72A4(o, o->unk694, -1, 0);
    }
    switch (o->unk694) {
    case 0x11:
        if (IS_LOCAL(o) == 1) {
            o->unk3D4 = 0x19;
            o->unk3D6 = func_09AACCF8_game_task(o, 600);
        }
        func_09AACC58_game_task(o);
        func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
        break;
    case 0x14:
        if (IS_LOCAL(o) == 1) {
            if (o->unk110E == 0) {
                o->unk3D8 = 0x32;
                o->unk3DA = func_09AACCF8_game_task(o, 600);
                o->unk620 = o->unk3DA;
            } else {
                func_09A6FB78_game_task(o);
            }
        }
        func_09AACC58_game_task(o);
        func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
        break;
    case 0xF:
    case 0x10:
        if (IS_LOCAL(o) == 1) {
            if (o->unk694 == 0xF) {
                if (o->unk38A < 3) {
                    o->unk38A = 3;
                }
            } else {
                if (o->unk38A < 5) {
                    o->unk38A = 5;
                }
            }
        }
        func_09AACC58_game_task(o);
        func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
        func_09AAC790_game_task(o);
        break;
    case 0x12:
    case 0x13:
        if (IS_LOCAL(o) == 1) {
            if (o->unk110E == 0) {
                if (o->unk694 == 0x12) {
                    if (o->unk38B < 10) {
                        o->unk38B = 10;
                    }
                } else {
                    if (o->unk38B < 20) {
                        o->unk38B = 20;
                    }
                }
            } else {
                func_09A6FB78_game_task(o);
            }
            func_09AACC58_game_task(o);
        }
        func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
        func_09AAC790_game_task(o);
        break;
    case 0xBA:
        if (IS_LOCAL(o) == 0) {
            if (o->unk29A == p->unk29A && func_088D6AC8(o, 0x28) != 0) {
                func_09C60CA0(p, 0, 2, 10, 0, 4.0f);
                p->unk3D6 = func_09AACCF8_game_task(p, 0x1518);
                if ((u8)func_088D6A1C(o, 0x5E) == 1) {
                    p->unk3D4 = 10;
                } else if ((u8)func_088D6A1C(o, 0x5D) == 1) {
                    p->unk3D4 = 5;
                }
            }
        }
        func_09AAC7E8_game_task(o);
        break;
    case 0xBB:
        if (IS_LOCAL(o) == 0) {
            if (o->unk29A == p->unk29A && func_088D6AC8(o, 0x28) != 0) {
                func_09C60CA0(p, 0, 3, 10, 0, 4.0f);
                if (p->unk110E == 0) {
                    p->unk3DA = func_09AACCF8_game_task(p, 0x1518);
                    if ((u8)func_088D6A1C(o, 0x5E) == 1) {
                        p->unk3D8 = 40;
                    } else if ((u8)func_088D6A1C(o, 0x5D) == 1) {
                        p->unk3D8 = 20;
                    }
                } else {
                    func_09A6FB78_game_task((Unk09A652A0 *)p);
                }
            }
        }
        func_09AAC870_game_task(o);
        break;
    case 0x16:
        o->unk626 = func_09AACCF8_game_task(o, 0x4650);
        func_09C60CA0(o, 0, 6, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x11, 0);
            func_09AACC58_game_task(o);
        }
        func_09AAC790_game_task(o);
        break;
    case 0x15:
        o->unk624 = func_09AACCF8_game_task(o, 0x4650);
        func_09C60CA0(o, 0, 5, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x10, 0);
            func_09AACC58_game_task(o);
        }
        func_09AAC790_game_task(o);
        break;
    case 0x18:
        o->unk62A = func_09AACCF8_game_task(o, 0x12C);
        func_09C60CA0(o, 0, 9, 10, 0, 4.0f);
        func_09AACC58_game_task(o);
        func_09AAC790_game_task(o);
        break;
    case 0xC:
        o->unk628 = func_09AACCF8_game_task(o, 0x4650);
        func_09C60CA0(o, 0, 7, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x17, 0);
            func_09AACC58_game_task(o);
        }
        func_09AAC790_game_task(o);
        break;
    case 0xD:
        func_09AAC910_game_task(o);
        break;
    case 0xE:
        func_09A6A638_game_task(o, 0x96);
        o->unk622 = func_09AACCF8_game_task(o, 0x2A30);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x18, 0);
            func_09AACC58_game_task(o);
        }
        func_09AAC7A0_game_task(o);
        break;
    case 0x20:
        o->unk1112 = 0;
        func_09AAC998_game_task(o);
        break;
    case 0x1F:
    case 0x366:
        func_09AAC9C8_game_task(o);
        break;
    case 0xA3:
        if (IS_LOCAL(o) == 0) {
            if (o->unk29A == p->unk29A && func_088D6AC8(o, 0x28) != 0) {
                func_09C60CA0(p, 0, 0, 10, 0, 4.0f);
                if ((u8)func_088D6A1C(o, 0x5E) == 1) {
                    func_09AACE80_game_task(p, 0x14);
                } else if ((u8)func_088D6A1C(o, 0x5D) == 1) {
                    func_09AACE80_game_task(p, 10);
                }
            }
        }
        func_09AACA18_game_task(o);
        break;
    case 0x25:
        func_09AACE80_game_task(o, 0x32);
        func_09AACC58_game_task(o);
        if (IS_LOCAL(o) == 0) {
            if (o->unk29A == p->unk29A) {
                func_09AACE80_game_task(p, 0x32);
                func_09C60CA0(p, 0, 0, 10, 0, 4.0f);
            }
        }
        func_09AAC7A0_game_task(o);
        break;
    case 7:
        func_09AACE80_game_task(o, 0x1E);
        func_09AACC58_game_task(o);
        if (IS_LOCAL(o) == 0) {
            if (o->unk29A == p->unk29A && func_088D6AC8(o, 0x28) != 0) {
                func_09C60CA0(p, 0, 0, 10, 0, 4.0f);
                if ((u8)func_088D6A1C(o, 0x5E) == 1) {
                    func_09AACE80_game_task(p, 0x1E);
                } else if ((u8)func_088D6A1C(o, 0x5D) == 1) {
                    func_09AACE80_game_task(p, 0xF);
                }
            }
        }
        func_09AAC7A0_game_task(o);
        break;
    case 0x360:
        func_09AACE80_game_task(o, 0x1E);
        func_09AACC58_game_task(o);
        func_09AAC7A0_game_task(o);
        break;
    case 0xB4:
        func_09AACC58_game_task(o);
        func_09A6CFD8_game_task(o, 10, 0);
        if (o->unk322 & 1) {
            o->vfunc_80(10, 0);
        } else {
            o->vfunc_80(-10, 0);
        }
        func_088D5C74(o, 0x198, 4, 0);
        break;
    case 0xFB:
        o->vfunc_68(-10);
        if (o->unk2E4 <= 0) {
            o->unk2E4 = 1;
        }
        func_09AACA50_game_task(o);
        break;
    case 0xA4:
        func_09AACA50_game_task(o);
        break;
    case 8:
        func_09AACE80_game_task(o, 0x32);
        func_09AACC58_game_task(o);
        func_09AAC7A0_game_task(o);
        break;
    case 9:
        o->vfunc_80(10, 0);
        func_09AACC58_game_task(o);
        func_09AAC7A0_game_task(o);
        break;
    case 0xA:
        o->vfunc_80(0x14, 0);
        func_09AACC58_game_task(o);
        func_09AAC7A0_game_task(o);
        break;
    case 0xC1:
        o->unk624 = func_09AACCF8_game_task(o, 0x2328);
        func_09C60CA0(o, 0, 5, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x10, 0);
            func_09AACC58_game_task(o);
        }
        func_09A6A638_game_task(o, 0x4B);
        func_09AAC790_game_task(o);
        break;
    case 0xB7:
        o->unk626 = func_09AACCF8_game_task(o, 0x2328);
        func_09C60CA0(o, 0, 6, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x11, 0);
            func_09AACC58_game_task(o);
        }
        func_09A6A638_game_task(o, 0x4B);
        func_09AAC790_game_task(o);
        break;
    case 0x22:
        o->unk1112 = 0;
    case 0x361:
        func_09A6A638_game_task(o, 0x4B);
        func_09AACC58_game_task(o);
        func_09C60CA0(o, 0, 4, 10, 0, 4.0f);
        func_09AAC790_game_task(o);
        break;
    case 0x38:
        if (o->unk322 & 1) {
            o->unk2E4 = o->unk41C;
            func_09AACF70_game_task(o);
            func_09AACB88_game_task(o, 0);
        } else {
            o->unk41C = o->unk2E4;
            func_088D5C74(o, 0x198, 4, 0);
        }
        break;
    case 0x35:
        o->unk2E4 = o->unk41C;
        func_09AACF70_game_task(o);
        func_09AACB88_game_task(o, 0);
        break;
    case 0x36:
        o->unk2E4 = o->unk41C;
        o->unk628 = func_09AACCF8_game_task(o, 0x1518);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x17, 0);
        }
        func_09AACF70_game_task(o);
        func_09AACB88_game_task(o, 7);
        break;
    case 0x37:
        o->unk2E4 = o->unk41C;
        o->unk628 = func_09AACCF8_game_task(o, 0x2328);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x17, 0);
        }
        func_09AACF70_game_task(o);
        func_09AACB88_game_task(o, 7);
        break;
    case 0x4CB:
        o->unk624 = func_09AACCF8_game_task(o, 0x4650);
        func_09C60CA0(o, 0, 5, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x10, 0);
            func_09AACC58_game_task(o);
        }
        func_09AACF70_game_task(o);
        func_09AACB88_game_task(o, 4);
        break;
    case 0x33:
        func_09A6A638_game_task(o, 0x4B);
        o->unk626 = func_09AACCF8_game_task(o, 0x4650);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x11, 0);
        }
        func_09AACAE0_game_task(o, 6);
        break;
    case 0x34:
        func_09A6A638_game_task(o, 0x4B);
        o->unk624 = func_09AACCF8_game_task(o, 0x4650);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x10, 0);
        }
        func_09AACAE0_game_task(o, 5);
        break;
    case 0x2F:
        func_09A6A638_game_task(o, 0x4B);
        func_09AACAE0_game_task(o, 4);
        break;
    case 0x31:
        func_09A6A638_game_task(o, 0x1C2);
        func_09AACAE0_game_task(o, 4);
        break;
    case 0x30:
        func_09A6A638_game_task(o, 0x96);
        func_09AACAE0_game_task(o, 4);
        break;
    case 0xE6:
        func_09AACF70_game_task(o);
        func_09AACBF0_game_task(o);
        break;
    case 0xED:
    case 0xEE:
        if (IS_LOCAL(o) == 1) {
            func_088D72A4(o, o->unk694, -1, 0);
        }
        func_09AACF70_game_task(o);
        if (o->unk322 & 0x8000) {
            func_09AACBF0_game_task(o);
        } else {
            if (IS_LOCAL(o) == 1) {
                if (o->unk694 == 0xED) {
                    id = 0x132;
                    t = D_09BB77E0_game_task;
                } else {
                    id = 0x132;
                    t = D_09BB7808_game_task;
                }
                n = o->unk322 % 100;
                if (t->n != 0xFFFF) {
                    do {
                        if (n < t->n) {
                            id = t->id;
                            break;
                        }
                        n -= t->n;
                        t++;
                    } while (t->n != 0xFFFF);
                }
                func_08831FF8(D_089CBBEC, o, id, o->unk64A, 3, 1);
            }
            func_088D5C74(o, 0x198, 4, 0);
        }
        break;
    case 0x32:
        if (o->unk322 & 1) {
            func_09A6A638_game_task(o, 0x4B);
            func_09AACAE0_game_task(o, 4);
        } else {
            func_09A6A638_game_task(o, -0x4B);
            func_088D5C74(o, 0x198, 4, 0);
        }
        break;
    case 0x1E:
        func_09AACE80_game_task(o, 10);
    case 0xB:
        func_09AACC58_game_task(o);
        func_09A703A8_game_task(o);
        func_09AAC790_game_task(o);
        func_09C60CA0(o, 0, 1, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            if (o->unk29A == p->unk29A) {
                if ((u8)func_088D6A1C(o, 0x5D) == 1 || (u8)func_088D6A1C(o, 0x5E) == 1) {
                    if (o->unk694 == 0xB) {
                        func_09A703A8_game_task(p);
                        func_09C60CA0(p, 0, 1, 10, 0, 4.0f);
                    }
                }
            }
        }
        break;
    case 0xB5:
        n = o->unk322 % 100;
        if (n <= 0) {
            func_09A6CFD8_game_task(o, 10, 0);
            o->unk1110 = 0x708;
            if ((u8)func_088D6A1C(o, 0xBB) == 1 || (u8)func_088D6A1C(o, 0xD6) == 1) {
                o->unk1110 = 0;
                o->unk1112 = 0;
            } else {
                o->unk1112 = 0x708;
                func_09A6A638_game_task(o, -0x177);
            }
            if ((u8)func_088D6A1C(o, 0xD) == 0) {
                o->unk10FA = 0x708;
            }
            func_088D5C74(o, 0x198, 4, 0);
        } else if (n < 6) {
            o->vfunc_68(-(o->unk2E4 / 2));
            o->unk41C = o->unk2E4;
            func_088D5C74(o, 0x198, 4, 0);
        } else if (n < 20) {
            func_09A6A638_game_task(o, -0x4B);
            func_088D5C74(o, 0x198, 4, 0);
        } else if (n < 0x2F) {
            func_09AACA18_game_task(o);
        } else if (n < 0x43) {
            func_09AAC7E8_game_task(o);
        } else if (n < 0x57) {
            func_09AAC870_game_task(o);
        } else if (n < 0x61) {
            func_09AAC910_game_task(o);
        } else {
            func_09AAC998_game_task(o);
        }
        break;
    default:
        return;
    }
    func_09AA97D8_game_task(o);
}

}
