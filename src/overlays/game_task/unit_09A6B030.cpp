/* unit_09A6B030: 0x09A6B030-0x09A6C858, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6B030_game_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09A6B030_game_task: per-frame state check of an object (damage,
 * timers, state change through the virtual at 0x6C). Obj is a placeholder
 * class; field names are their offsets.
 *
 * Owns jtbl_09C0C170_game_task (0x09C0C170, 0x80 bytes, switch on the
 * state value).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } Vec;

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual u8 v_24(s16);
    virtual void v_25(s32, s32, s32);
    virtual void v_26();
    virtual void v_27();
    virtual void v_28();
    virtual u8 v_29();
    char pad_4[0x1E2];
    u16 f1E6;
    u8 f1E8;
    char pad_1E9[0xB];
    s32 f1F4;
    char pad_1F8[0x8];
    f32 f200;
    char pad_204[0x7C];
    u8 f280;
    char pad_281[0x4];
    u8 f285;
    char pad_286[0x12];
    u8 f298;
    u8 f299;
    char pad_29A[0x2];
    u8 f29C;
    char pad_29D[0x47];
    s16 f2E4;
    char pad_2E6[0x3A];
    s16 f320;
    char pad_322[0x3C];
    s16 f35E;
    u16 f360;
    char pad_362[0x29];
    s8 f38B;
    s16 f38C;
    char pad_38E[0x2];
    s16 f390;
    s16 f392;
    s16 f394;
    char pad_396[0x22];
    s16 f3B8;
    char pad_3BA[0x10];
    u16 f3CA;
    u16 f3CC;
    u8 f3CE;
    char pad_3CF[0x9];
    u8 f3D8;
    char pad_3D9[0x1];
    s16 f3DA;
    char pad_3DC[0x34];
    s32 f410;
    char pad_414[0x8];
    s16 f41C;
    char pad_41E[0x22];
    s16 f440;
    s16 f442;
    char pad_444[0x2];
    s16 f446;
    char pad_448[0x10];
    s16 f458;
    char pad_45A[0x19F];
    u8 f5F9;
    char pad_5FA[0x1];
    u8 f5FB;
    char pad_5FC[0x6];
    u8 f602;
    char pad_603[0x6F];
    s16 f672;
    char pad_674[0x30];
    s16 f6A4;
    char pad_6A6[0xA54];
    s16 f10FA;
    s16 f10FC;
    char pad_10FE[0x2];
    s16 f1100;
    char pad_1102[0xA];
    s16 f110C;
    s16 f110E;
    s16 f1110;
    s16 f1112;
    char pad_1114[0x4];
    s16 f1118;
    char pad_111A[0x2A];
    s16 f1144;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;

extern void func_08865A64(Obj *, u32);
extern void func_08865A9C(Obj *, u32);
extern s32 func_08865C88(Obj *, s32);
extern u8 func_08865CB8(Obj *, s32, s32);
extern void func_08865F24(Obj *, Vec *, s16);
extern s32 func_08865F8C(Obj *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08866284(Obj *);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern void func_08885E9C(Unk08A62D90 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_088D6A1C(Obj *, u8);
extern u8 func_088D6A54(Obj *, u8);
extern u8 func_088DA324(Obj *, Obj *);
extern u8 func_088DACA4(Obj *);
extern u8 func_088DAE98(Obj *, s32);
extern void func_09A6A638_game_task(Obj *, s16);
extern void func_09A6C858_game_task(Obj *);
extern void func_09A6CA90_game_task(Obj *);
extern void func_09A6CE38_game_task(Obj *);
extern void func_09A6CFD8_game_task(Obj *, s16, s16);
extern void func_09A6D0F0_game_task(Obj *);
extern u8 func_09A6D128_game_task(Obj *);
extern u8 func_09A6D180_game_task(Obj *);
extern u8 func_09A6D1B8_game_task(Obj *);
extern void func_09A6E2F0_game_task(Obj *);
extern u8 func_09AA8858_game_task(Obj *);
extern void func_09AAD0F0_game_task(Obj *);
extern u8 func_09C450E0(u8);
extern s32 func_09C556E0(Obj *, s32, s32, f32 *, s32, s32);
extern void func_09C557E8(Obj *);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern void func_09C7BBA8(Obj *, f32 *, u8, u8, f32, s16, u8);

#define IS_LOCAL(o) ((s32)((o)->f1E6 == D_089CC438->unk28))

void func_09A6B030_game_task(Obj *o)
{
    Vec v;
    s16 hp;
    u8 done;
    u8 big;
    u16 st;
    u8 snd;
    u16 turn;
    u32 k;
    u8 n;
    s32 lvl;

    if (o->f285 == 0) return;
    if (o->f298 == 3 && o->f3CA != 0xD) return;
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0 && IS_LOCAL(o) == 1 && func_088DACA4(o) == 1) {
        func_09AAD0F0_game_task(o);
    }
    func_09A6C858_game_task(o);
    done = 0;
    if (o->v_29() != 0) {
        if (IS_LOCAL(o) != 1) goto end;
        func_09A6CA90_game_task(o);
        hp = o->f2E4;
        if ((u8)func_08865CB8(o, 2, 10) != 0 || (o->f3CE & 0xC0) != 0) {
            u8 r;
            if (o->f1E8 == 1) {
                r = o->v_24(-(o->f3B8 / 2));
            } else {
                r = o->v_24(-(o->f3B8 / 4));
            }
            if (r == 1) hp = 1;
            o->f41C = o->f2E4 + (hp - o->f2E4) / 2;
            if (o->f2E4 <= 0) {
                func_09A6CE38_game_task(o);
                return;
            }
        }
        if (func_088D6A1C(o, 0x2C) == 0) {
            if (o->f10FC > 0 && func_088D6A1C(o, 0xD) == 0) o->f10FA = 0x708;
            if (o->f110C > 0) {
                o->f110E = 0x1518;
                o->f38B = 0;
                o->f3D8 = 0;
                o->f3DA = 0;
                o->f5F9 = 0;
                o->f6A4 = 0;
                func_09A6E2F0_game_task(o);
            }
        }
        goto end;
    }
    turn = (u16)(o->f1F4 - o->f360) + 0x4000;
    if (IS_LOCAL(o) == 1) {
        if (o->f3B8 != 0) {
            hp = o->f2E4;
            if (o->f3B8 > 0) {
                big = 0;
                if (func_088DAE98(o, 0x40) == 1) {
                    if (hp > 0 && (func_088900C4(D_08A631A0, 1) & 1) != 0) {
                        o->f3B8 = (s16)(0.7f * (f32)o->f3B8);
                        func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                        func_08865F24(o, &v, 0xA);
                        func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &v, 1, 0, 0);
                        big = 1;
                        if (o->f3B8 == 0) o->f3B8 = 1;
                    }
                } else if (hp > 0 && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                    if (func_088D6A1C(o, 0x58) == 1) {
                        o->f3B8 = (s16)(0.7f * (f32)o->f3B8);
                        func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                        func_08865F24(o, &v, 0xA);
                        func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &v, 1, 0, 0);
                        big = 1;
                        if (o->f3B8 == 0) o->f3B8 = 1;
                    } else if (func_088D6A1C(o, 0x59) == 1) {
                        o->f3B8 = (s16)(1.3f * (f32)o->f3B8);
                        func_08865F24(o, &v, 0xA);
                        func_09C7BBA8(o, &o->f200, 5, 3, 1.0f, 1, 1);
                        func_08865F8C(o, 0x73, 0, func_08866284(o), 0, &v, 1, 0, 0);
                    }
                }
                lvl = 0;
                if (func_088D6A54(o, 0xA)) {
                    lvl = 4;
                } else if (func_088D6A54(o, 0xB)) {
                    lvl = 8;
                }
                if (lvl > 0 && ((lvl - 1) & func_088900C4(D_08A631A0, 1)) == 0) {
                    if ((o->f3B8 = (s16)(0.7f * (f32)o->f3B8)) == 0) o->f3B8 = 1;
                    if (big == 0) {
                        func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                        func_08865F24(o, &v, 0xA);
                        func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &v, 1, 0, 0);
                    }
                }
            }
            if (o->v_24(-o->f3B8) == 1) hp = 1;
            if (o->f2E4 < hp) {
                o->f41C = o->f2E4 + (hp - o->f2E4) / 2;
            } else if (o->f41C < o->f2E4) {
                o->f41C = o->f2E4;
            }
        }
        if (o->f394 > 0) {
            if (func_088D6A1C(o, 8) == 1 || func_088D6A1C(o, 0xD0) == 1 || func_088DAE98(o, 0x400) == 1) {
                o->f394 = 0;
            } else {
                o->f440 += o->f394;
                o->f442 = 0x96;
                if (func_088D6A1C(o, 7) == 1 && (u8)(o->f440 >= 0x32) == 1 && (func_088900C4(D_08A631A0, 1) & 1) != 0) {
                    o->f440 = 0;
                    o->f394 = 0;
                    o->f442 = 0;
                }
            }
        }
        if (o->f38C > 0) {
            if (func_088D6A1C(o, 5) == 1 || func_088D6A1C(o, 0xD0) == 1) {
                o->f38C = 0;
            } else {
                o->f446 += o->f38C;
            }
        }
        if (o->f392 > 0) {
            if (func_088D6A1C(o, 2) == 1 || func_088D6A1C(o, 0xD0) == 1 || func_088DAE98(o, 0x800) == 1) {
                o->f392 = 0;
            } else {
                o->f458 += o->f392;
            }
        }
        if (o->f390 > 0 || o->f1118 > 0) {
            func_09A6CFD8_game_task(o, o->f390, o->f1118);
        }
        if (o->f10FC > 0 && func_088D6A1C(o, 0xD) == 0) o->f10FA = 0x708;
        if (o->f1110 > 0) {
            if (func_088D6A1C(o, 0xBB) == 1 || func_088D6A1C(o, 0xD6) == 1) {
                o->f1110 = 0;
                o->f1112 = 0;
            } else {
                o->f1112 = 0x708;
                func_09A6A638_game_task(o, -0x177);
            }
        }
        if (o->f1100 > 0) {
            if (func_088D6A1C(o, 0xE) == 1 || func_088D6A1C(o, 0xD5) == 1 || func_088DAE98(o, 0x80) == 1) {
                o->f1100 = 0;
            }
            o->f1144 += o->f1100;
        }
        if (o->f110C > 0) {
            o->f110E = 0x1518;
            o->f38B = 0;
            o->f3D8 = 0;
            o->f3DA = 0;
            o->f5F9 = 0;
            o->f6A4 = 0;
            func_09A6E2F0_game_task(o);
        }
        func_08865A64(o, 2);
        func_08865A9C(o, 0x8000);
    }
    if (o->f2E4 > 0 || o->f3CA == 0xD || o->f280 == 2) {
        st = o->f3CA;
        if (o->f2E4 <= 0 && o->f3CA != 0xD) st = 2;
        if (o->f280 == 2) {
            switch (st) {
            case 2:
            case 0xB:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x15:
            case 0x1F:
            case 4:
                break;
            case 3:
                st = 2;
                break;
            default:
                st = 2;
                break;
            }
        }
        if (IS_LOCAL(o) == 0) {
            switch (st) {
            case 2:
                if (func_088DA324(o, o) == 1 && o->f3CC < 0xB && func_09A6D1B8_game_task(o) == 1) break;
            case 3:
            case 4:
                o->f35E = 0x63;
                break;
            }
        } else {
            k = st;
            snd = 0;
            switch (k) {
            case 2:
                if (o->f2E4 > 0 && (u8)(o->f440 >= 0x32) == 0 && func_088DA324(o, o) == 1 && o->f3CC < 0xB &&
                    func_09A6D1B8_game_task(o) == 1) {
                    func_09A6D0F0_game_task(o);
                    o->f280 = 2;
                    o->f29C = 0;
                    snd = 2;
                    goto play;
                }
            case 3:
            case 4:
                if (turn < 0x8000) {
                    o->f320 = o->f1F4 = o->f360;
                    if (k == 2) o->v_25(2, 5, 0xC);
                    else o->v_25(2, 0xE, 0xC);
                } else {
                    o->f320 = o->f1F4 = (u16)(o->f360 + 0x8000);
                    if (k == 2) o->v_25(2, 2, 0xC);
                    else o->v_25(2, 7, 0xC);
                }
                func_09A6D0F0_game_task(o);
                o->f280 = 2;
                o->f29C = 0;
                snd = 1;
                goto play;
            case 0x1F:
                switch (o->f298) {
                case 2:
                case 0:
                case 1:
                    break;
                case 4:
                case 3:
                    done = 1;
                    goto end;
                }
                o->v_25(2, 0x27, 0xC);
                func_09A6D0F0_game_task(o);
                o->f280 = 2;
                o->f29C = 0;
                snd = 1;
                goto play;
            case 5:
            case 6:
            case 7:
                if (func_09A6D128_game_task(o) == 1) {
                    o->v_25(2, 0x18, 0xC);
                    goto play;
                }
                if (func_09A6D180_game_task(o) == 1 && k != 7) {
                    if ((u8)(o->f440 >= 0x32) != 0 && IS_LOCAL(o) == 1) {
                        o->v_25(2, 0x13, 0xC);
                    } else if (func_09AA8858_game_task(o) != 0 && IS_LOCAL(o) == 1) {
                        o->v_25(2, 0x1B, 0xC);
                    } else {
                        done = 1;
                    }
                    break;
                }
                n = (func_088DAE98(o, 0x10) == 1) ? o->f5FB : 0;
                if (k != 7) {
                    if (func_088D6A1C(o, 0x83) == 1 || func_088D6A1C(o, 0x84) == 1 || func_088D6A1C(o, 0xD5) == 1 || n >= 2) {
                        done = 1;
                        break;
                    }
                    if ((func_088D6A1C(o, 0x82) == 1 || n > 0) && k == 6) {
                        done = 1;
                        break;
                    }
                } else {
                    if (func_088D6A1C(o, 0x84) == 1 || func_088D6A1C(o, 0xD5) == 1 || n >= 3) {
                        done = 1;
                        break;
                    }
                }
                switch (o->f298) {
                case 2:
                    switch (o->f299) {
                    case 0:
                    case 1:
                    case 2:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 0xE:
                    case 0xF:
                    case 0x1A:
                        done = 1;
                        goto end;
                    }
                    break;
                case 0:
                case 1:
                    if (k == 7) break;
                    if (o->f280 == 1) {
                        done = 1;
                        goto end;
                    }
                    if ((o->f1E8 == 2 || o->f1E8 == 8) && o->f672 != 0) {
                        done = 1;
                        goto end;
                    }
                    if (func_08865C88(o, 0x02000600) != 0 || (s32)((o->f410 & 8) != 0) != 0) {
                        o->v_25(2, 0, 0xC);
                    }
                    break;
                case 4:
                case 3:
                    done = 1;
                    goto end;
                }
                o->f320 = o->f1F4 = (u16)(o->f360 + 0x8000);
                func_09A6D0F0_game_task(o);
                switch (k) {
                case 5:
                default:
                    o->v_25(2, 0xF, 0xC);
                    break;
                case 6:
                    o->v_25(2, 0x1A, 0xC);
                    break;
                case 7:
                    o->v_25(2, 4, 0xC);
                    break;
                }
                goto play;
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1A:
            case 0x1B:
            case 0x1C:
            case 0x1D:
            case 0x1E:
                if (func_09A6D128_game_task(o) == 1) {
                    o->v_25(2, 0x18, 0xC);
                    goto play;
                }
                if (func_088D6A1C(o, 0x5B) == 1 || (func_088DAE98(o, 0x200) == 1 && o->f602 >= 2)) {
                    done = 1;
                } else if ((func_088D6A1C(o, 0x5A) == 1 || func_088DAE98(o, 0x200) == 1) && func_09C450E0(st) == 1) {
                    done = 1;
                } else {
                    o->f320 = o->f1F4 = (u16)(o->f360 + 0x8000);
                    func_09A6D0F0_game_task(o);
                    if (k == 0x16 || k == 0x1A) {
                        o->v_25(2, 0x19, 0xC);
                    } else if (k == 0x17 || k == 0x1B) {
                        o->v_25(2, 0x12, 0xC);
                    } else if (k == 0x18 || k == 0x1C) {
                        o->v_25(2, 0x11, 0xC);
                    } else {
                        o->v_25(2, 0x10, 0xC);
                    }
                    goto play;
                }
                break;
            case 0x13:
            case 0x14:
                if (func_09A6D128_game_task(o) == 1) {
                    o->v_25(2, 0x18, 0xC);
                    goto play;
                }
                if (func_088D6A1C(o, 0xB5) == 1 || func_088DAE98(o, 0x1000) == 1) {
                    done = 1;
                } else {
                    func_09A6D0F0_game_task(o);
                    if (k == 0x13) o->v_25(2, 0x25, 0xC);
                    else o->v_25(2, 0x1D, 0xC);
                    goto play;
                }
                break;
            case 0xB:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x15:
                done = 1;
                break;
            case 0xD:
                done = 1;
                o->v_25(4, 4, 0xC);
                break;
            default:
                if (func_09A6D128_game_task(o) == 1) {
                    o->v_25(2, 0x18, 0xC);
                    goto play;
                }
                if (func_09A6D180_game_task(o) == 1) {
                    if ((u8)(o->f440 >= 0x32) != 0 && IS_LOCAL(o) == 1) {
                        o->v_25(2, 0x13, 0xC);
                    } else if (func_09AA8858_game_task(o) != 0 && IS_LOCAL(o) == 1) {
                        o->v_25(2, 0x1B, 0xC);
                    } else {
                        done = 1;
                    }
                    break;
                }
                func_09A6D0F0_game_task(o);
                if (turn < 0x8000) {
                    if (o->f3CC < 0xB) {
                        if (func_09A6D1B8_game_task(o) == 0) {
                            o->f320 = o->f1F4 = o->f360;
                            o->v_25(2, 0xD, 0xC);
                        } else {
                            snd = 2;
                            if ((u8)(o->f440 >= 0x32) == 1) o->v_25(2, 0x13, 0xC);
                        }
                    } else {
                        o->f320 = o->f1F4 = o->f360;
                        o->v_25(2, 6, 0xC);
                    }
                } else {
                    if (o->f3CC < 0xB) {
                        if (func_09A6D1B8_game_task(o) == 0) {
                            o->f320 = o->f1F4 = (u16)(o->f360 + 0x8000);
                            o->v_25(2, 9, 0xC);
                        } else {
                            snd = 2;
                            if ((u8)(o->f440 >= 0x32) == 1) o->v_25(2, 0x13, 0xC);
                        }
                    } else {
                        o->f320 = o->f1F4 = (u16)(o->f360 + 0x8000);
                        o->v_25(2, 0, 0xC);
                    }
                }
                o->f280 = 0;
            play:
                if (snd == 0) {
                    func_09C556E0(o, func_0888553C(D_08A62D8C, 0x20, 2, 0x21, 2), 0, &o->f200, 1, 0);
                    func_09C557E8(o);
                } else if (snd == 1) {
                    func_09C556E0(o, func_0888553C(D_08A62D8C, 0x22, 4, 0x22, 0), 0, &o->f200, 1, 0);
                    func_09C557E8(o);
                }
                break;
            }
        }
    } else {
        func_09A6CE38_game_task(o);
    }
end:
    if (done == 0 && o->f1E6 == D_089CC438->unk28) {
        func_08885E9C(D_08A62D90);
    }
}

}
