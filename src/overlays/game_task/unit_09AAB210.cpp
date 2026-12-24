/* unit_09AAB210: 0x09AAB210-0x09AAC790, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAB210_game_task.
 */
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

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16);
    virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74(); virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(s32, s32);
    char pad4[0x1E2];
    u16 h1E6;
    char pad1E8[0xB2];
    u16 h29A;
    char pad29C[0x48];
    s16 h2E4;
    char pad2E6[0x3C];
    u16 h322;
    char pad324[0x66];
    s8 b38A;
    s8 b38B;
    char pad38C[0x48];
    u8 b3D4;
    char pad3D5;
    u16 h3D6;
    u8 b3D8;
    char pad3D9;
    u16 h3DA;
    char pad3DC[0x40];
    s16 h41C;
    char pad41E[0x202];
    u16 h620;
    u16 h622;
    u16 h624;
    u16 h626;
    u16 h628;
    u16 h62A;
    char pad62C[0x1E];
    s16 h64A;
    char pad64C[0x48];
    u16 h694;
    char pad696[0xA64];
    s16 h10FA;
    char pad10FC[0x12];
    s16 h110E;
    s16 h1110;
    s16 h1112;
};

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

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088D72A4(Obj *, u16, s16, u8);
extern u8 func_088D6A1C(Obj *, u8);
extern u8 func_088D6AC8(Obj *, s32);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern s16 func_08831FF8(Unk089CBBEC *, Obj *, u16, s32, u8, s32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern void func_09A6A638_game_task(Obj *, s16);
extern void func_09A6CFD8_game_task(Obj *, s16, s16);
extern void func_09A703A8_game_task(Obj *);
extern void func_09A6FB78_game_task(Obj *);
extern void func_09AA97D8_game_task(Obj *);
extern void func_09AAC790_game_task(Obj *);
extern void func_09AAC7A0_game_task(Obj *);
extern void func_09AAC7E8_game_task(Obj *);
extern void func_09AAC870_game_task(Obj *);
extern void func_09AAC910_game_task(Obj *);
extern void func_09AAC998_game_task(Obj *);
extern void func_09AAC9C8_game_task(Obj *);
extern void func_09AACA18_game_task(Obj *);
extern void func_09AACA50_game_task(Obj *);
extern void func_09AACAE0_game_task(Obj *, u8);
extern void func_09AACB88_game_task(Obj *, s32);
extern void func_09AACBF0_game_task(Obj *);
extern void func_09AACC58_game_task(Obj *);
extern s16 func_09AACCF8_game_task(Obj *, s16);
extern void func_09AACE80_game_task(Obj *, s16);
extern void func_09AACF70_game_task(Obj *);
extern void func_09AAD200_game_task(Obj *);

#define IS_LOCAL(o) ((s32)((o)->h1E6 == D_089CC438->unk28))

void func_09AAB210_game_task(Obj *o) {
    Obj *p;
    Ent *t;
    u16 id;
    u16 n;

    p = (Obj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    func_09AAD200_game_task(o);
    if (o->h694 != 0xED && o->h694 != 0xEE && func_0884FA5C(D_089CC438, 1) == 0) {
        func_088D72A4(o, o->h694, -1, 0);
    }
    switch (o->h694) {
    case 0x11:
        if (IS_LOCAL(o) == 1) {
            o->b3D4 = 0x19;
            o->h3D6 = func_09AACCF8_game_task(o, 600);
        }
        func_09AACC58_game_task(o);
        func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
        break;
    case 0x14:
        if (IS_LOCAL(o) == 1) {
            if (o->h110E == 0) {
                o->b3D8 = 0x32;
                o->h3DA = func_09AACCF8_game_task(o, 600);
                o->h620 = o->h3DA;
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
            if (o->h694 == 0xF) {
                if (o->b38A < 3) {
                    o->b38A = 3;
                }
            } else {
                if (o->b38A < 5) {
                    o->b38A = 5;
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
            if (o->h110E == 0) {
                if (o->h694 == 0x12) {
                    if (o->b38B < 10) {
                        o->b38B = 10;
                    }
                } else {
                    if (o->b38B < 20) {
                        o->b38B = 20;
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
            if (o->h29A == p->h29A && func_088D6AC8(o, 0x28) != 0) {
                func_09C60CA0(p, 0, 2, 10, 0, 4.0f);
                p->h3D6 = func_09AACCF8_game_task(p, 0x1518);
                if ((u8)func_088D6A1C(o, 0x5E) == 1) {
                    p->b3D4 = 10;
                } else if ((u8)func_088D6A1C(o, 0x5D) == 1) {
                    p->b3D4 = 5;
                }
            }
        }
        func_09AAC7E8_game_task(o);
        break;
    case 0xBB:
        if (IS_LOCAL(o) == 0) {
            if (o->h29A == p->h29A && func_088D6AC8(o, 0x28) != 0) {
                func_09C60CA0(p, 0, 3, 10, 0, 4.0f);
                if (p->h110E == 0) {
                    p->h3DA = func_09AACCF8_game_task(p, 0x1518);
                    if ((u8)func_088D6A1C(o, 0x5E) == 1) {
                        p->b3D8 = 40;
                    } else if ((u8)func_088D6A1C(o, 0x5D) == 1) {
                        p->b3D8 = 20;
                    }
                } else {
                    func_09A6FB78_game_task(p);
                }
            }
        }
        func_09AAC870_game_task(o);
        break;
    case 0x16:
        o->h626 = func_09AACCF8_game_task(o, 0x4650);
        func_09C60CA0(o, 0, 6, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x11, 0);
            func_09AACC58_game_task(o);
        }
        func_09AAC790_game_task(o);
        break;
    case 0x15:
        o->h624 = func_09AACCF8_game_task(o, 0x4650);
        func_09C60CA0(o, 0, 5, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x10, 0);
            func_09AACC58_game_task(o);
        }
        func_09AAC790_game_task(o);
        break;
    case 0x18:
        o->h62A = func_09AACCF8_game_task(o, 0x12C);
        func_09C60CA0(o, 0, 9, 10, 0, 4.0f);
        func_09AACC58_game_task(o);
        func_09AAC790_game_task(o);
        break;
    case 0xC:
        o->h628 = func_09AACCF8_game_task(o, 0x4650);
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
        o->h622 = func_09AACCF8_game_task(o, 0x2A30);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x18, 0);
            func_09AACC58_game_task(o);
        }
        func_09AAC7A0_game_task(o);
        break;
    case 0x20:
        o->h1112 = 0;
        func_09AAC998_game_task(o);
        break;
    case 0x1F:
    case 0x366:
        func_09AAC9C8_game_task(o);
        break;
    case 0xA3:
        if (IS_LOCAL(o) == 0) {
            if (o->h29A == p->h29A && func_088D6AC8(o, 0x28) != 0) {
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
            if (o->h29A == p->h29A) {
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
            if (o->h29A == p->h29A && func_088D6AC8(o, 0x28) != 0) {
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
        if (o->h322 & 1) {
            o->vfunc_80(10, 0);
        } else {
            o->vfunc_80(-10, 0);
        }
        func_088D5C74(o, 0x198, 4, 0);
        break;
    case 0xFB:
        o->vfunc_68(-10);
        if (o->h2E4 <= 0) {
            o->h2E4 = 1;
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
        o->h624 = func_09AACCF8_game_task(o, 0x2328);
        func_09C60CA0(o, 0, 5, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x10, 0);
            func_09AACC58_game_task(o);
        }
        func_09A6A638_game_task(o, 0x4B);
        func_09AAC790_game_task(o);
        break;
    case 0xB7:
        o->h626 = func_09AACCF8_game_task(o, 0x2328);
        func_09C60CA0(o, 0, 6, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x11, 0);
            func_09AACC58_game_task(o);
        }
        func_09A6A638_game_task(o, 0x4B);
        func_09AAC790_game_task(o);
        break;
    case 0x22:
        o->h1112 = 0;
    case 0x361:
        func_09A6A638_game_task(o, 0x4B);
        func_09AACC58_game_task(o);
        func_09C60CA0(o, 0, 4, 10, 0, 4.0f);
        func_09AAC790_game_task(o);
        break;
    case 0x38:
        if (o->h322 & 1) {
            o->h2E4 = o->h41C;
            func_09AACF70_game_task(o);
            func_09AACB88_game_task(o, 0);
        } else {
            o->h41C = o->h2E4;
            func_088D5C74(o, 0x198, 4, 0);
        }
        break;
    case 0x35:
        o->h2E4 = o->h41C;
        func_09AACF70_game_task(o);
        func_09AACB88_game_task(o, 0);
        break;
    case 0x36:
        o->h2E4 = o->h41C;
        o->h628 = func_09AACCF8_game_task(o, 0x1518);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x17, 0);
        }
        func_09AACF70_game_task(o);
        func_09AACB88_game_task(o, 7);
        break;
    case 0x37:
        o->h2E4 = o->h41C;
        o->h628 = func_09AACCF8_game_task(o, 0x2328);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x17, 0);
        }
        func_09AACF70_game_task(o);
        func_09AACB88_game_task(o, 7);
        break;
    case 0x4CB:
        o->h624 = func_09AACCF8_game_task(o, 0x4650);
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
        o->h626 = func_09AACCF8_game_task(o, 0x4650);
        if (IS_LOCAL(o) == 1) {
            func_08830728(D_089CBBEC, 0, 0x11, 0);
        }
        func_09AACAE0_game_task(o, 6);
        break;
    case 0x34:
        func_09A6A638_game_task(o, 0x4B);
        o->h624 = func_09AACCF8_game_task(o, 0x4650);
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
            func_088D72A4(o, o->h694, -1, 0);
        }
        func_09AACF70_game_task(o);
        if (o->h322 & 0x8000) {
            func_09AACBF0_game_task(o);
        } else {
            if (IS_LOCAL(o) == 1) {
                if (o->h694 == 0xED) {
                    id = 0x132;
                    t = D_09BB77E0_game_task;
                } else {
                    id = 0x132;
                    t = D_09BB7808_game_task;
                }
                n = o->h322 % 100;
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
                func_08831FF8(D_089CBBEC, o, id, o->h64A, 3, 1);
            }
            func_088D5C74(o, 0x198, 4, 0);
        }
        break;
    case 0x32:
        if (o->h322 & 1) {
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
            if (o->h29A == p->h29A) {
                if ((u8)func_088D6A1C(o, 0x5D) == 1 || (u8)func_088D6A1C(o, 0x5E) == 1) {
                    if (o->h694 == 0xB) {
                        func_09A703A8_game_task(p);
                        func_09C60CA0(p, 0, 1, 10, 0, 4.0f);
                    }
                }
            }
        }
        break;
    case 0xB5:
        n = o->h322 % 100;
        if (n <= 0) {
            func_09A6CFD8_game_task(o, 10, 0);
            o->h1110 = 0x708;
            if ((u8)func_088D6A1C(o, 0xBB) == 1 || (u8)func_088D6A1C(o, 0xD6) == 1) {
                o->h1110 = 0;
                o->h1112 = 0;
            } else {
                o->h1112 = 0x708;
                func_09A6A638_game_task(o, -0x177);
            }
            if ((u8)func_088D6A1C(o, 0xD) == 0) {
                o->h10FA = 0x708;
            }
            func_088D5C74(o, 0x198, 4, 0);
        } else if (n < 6) {
            o->vfunc_68(-(o->h2E4 / 2));
            o->h41C = o->h2E4;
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
