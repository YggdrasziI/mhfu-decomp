/* unit_09A6B030: 0x09A6B030-0x09A6C858, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6B030_game_task.
 */
#include "unk_objects.h"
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

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;

extern void func_08865A64(Unk09A652A0 *, u32);
extern void func_08865A9C(Unk09A652A0 *, u32);
extern s32 func_08865C88(Unk09A652A0 *, s32);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern void func_08865F24(Unk09A652A0 *, Vec *, s16);
extern s32 func_08865F8C(Unk09A652A0 *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08866284(Unk09A652A0 *);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern void func_08885E9C(Unk08A62D90 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern u8 func_088D6A54(Unk09A652A0 *, u8);
extern u8 func_088DA324(Unk09A652A0 *, Unk09A652A0 *);
extern u8 func_088DACA4(Unk09A652A0 *);
extern u8 func_088DAE98(Unk09A652A0 *, s32);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
extern void func_09A6C858_game_task(Unk09A652A0 *);
extern void func_09A6CA90_game_task(Unk09A652A0 *);
extern void func_09A6CE38_game_task(Unk09A652A0 *);
extern void func_09A6CFD8_game_task(Unk09A652A0 *, s16, s16);
extern void func_09A6D0F0_game_task(Unk09A652A0 *);
extern u8 func_09A6D128_game_task(Unk09A652A0 *);
extern u8 func_09A6D180_game_task(Unk09A652A0 *);
extern u8 func_09A6D1B8_game_task(Unk09A652A0 *);
extern void func_09A6E2F0_game_task(Unk09A652A0 *);
extern u8 func_09AA8858_game_task(Unk09A652A0 *);
extern void func_09AAD0F0_game_task(Unk09A652A0 *);
extern u8 func_09C450E0(u8);
extern s32 func_09C556E0(Unk09A652A0 *, s32, s32, f32 *, s32, s32);
extern void func_09C557E8(Unk09A652A0 *);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, s32, f32);
extern void func_09C7BBA8(Unk09A652A0 *, f32 *, u8, u8, f32, s16, u8);

#define IS_LOCAL(o) ((s32)((o)->unk1E6 == D_089CC438->unk28))

void func_09A6B030_game_task(Unk09A652A0 *o)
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

    if (o->unk285 == 0) return;
    if (o->unk298 == 3 && o->unk3CA != 0xD) return;
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0 && IS_LOCAL(o) == 1 && func_088DACA4(o) == 1) {
        func_09AAD0F0_game_task(o);
    }
    func_09A6C858_game_task(o);
    done = 0;
    if (o->vfunc_7C() != 0) {
        if (IS_LOCAL(o) != 1) goto end;
        func_09A6CA90_game_task(o);
        hp = o->unk2E4;
        if ((u8)func_08865CB8(o, 2, 10) != 0 || (o->unk3CE & 0xC0) != 0) {
            u8 r;
            if (o->unk1E8 == 1) {
                r = o->vfunc_68(-(o->unk3B8[0] / 2));
            } else {
                r = o->vfunc_68(-(o->unk3B8[0] / 4));
            }
            if (r == 1) hp = 1;
            o->unk41C = o->unk2E4 + (hp - o->unk2E4) / 2;
            if (o->unk2E4 <= 0) {
                func_09A6CE38_game_task(o);
                return;
            }
        }
        if (func_088D6A1C(o, 0x2C) == 0) {
            if (o->unk10FC > 0 && func_088D6A1C(o, 0xD) == 0) o->unk10FA = 0x708;
            if (o->unk110C > 0) {
                o->unk110E = 0x1518;
                o->unk38B = 0;
                o->unk3D8 = 0;
                o->unk3DA = 0;
                o->unk5F7[2] = 0;
                o->unk6A0[2] = 0;
                func_09A6E2F0_game_task(o);
            }
        }
        goto end;
    }
    turn = (u16)(o->unk1F4 - o->unk360) + 0x4000;
    if (IS_LOCAL(o) == 1) {
        if (o->unk3B8[0] != 0) {
            hp = o->unk2E4;
            if (o->unk3B8[0] > 0) {
                big = 0;
                if (func_088DAE98(o, 0x40) == 1) {
                    if (hp > 0 && (func_088900C4(D_08A631A0, 1) & 1) != 0) {
                        o->unk3B8[0] = (s16)(0.7f * (f32)o->unk3B8[0]);
                        func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                        func_08865F24(o, &v, 0xA);
                        func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &v, 1, 0, 0);
                        big = 1;
                        if (o->unk3B8[0] == 0) o->unk3B8[0] = 1;
                    }
                } else if (hp > 0 && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
                    if (func_088D6A1C(o, 0x58) == 1) {
                        o->unk3B8[0] = (s16)(0.7f * (f32)o->unk3B8[0]);
                        func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                        func_08865F24(o, &v, 0xA);
                        func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &v, 1, 0, 0);
                        big = 1;
                        if (o->unk3B8[0] == 0) o->unk3B8[0] = 1;
                    } else if (func_088D6A1C(o, 0x59) == 1) {
                        o->unk3B8[0] = (s16)(1.3f * (f32)o->unk3B8[0]);
                        func_08865F24(o, &v, 0xA);
                        func_09C7BBA8(o, &o->unk200.x, 5, 3, 1.0f, 1, 1);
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
                    if ((o->unk3B8[0] = (s16)(0.7f * (f32)o->unk3B8[0])) == 0) o->unk3B8[0] = 1;
                    if (big == 0) {
                        func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                        func_08865F24(o, &v, 0xA);
                        func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &v, 1, 0, 0);
                    }
                }
            }
            if (o->vfunc_68(-o->unk3B8[0]) == 1) hp = 1;
            if (o->unk2E4 < hp) {
                o->unk41C = o->unk2E4 + (hp - o->unk2E4) / 2;
            } else if (o->unk41C < o->unk2E4) {
                o->unk41C = o->unk2E4;
            }
        }
        if (o->unk394 > 0) {
            if (func_088D6A1C(o, 8) == 1 || func_088D6A1C(o, 0xD0) == 1 || func_088DAE98(o, 0x400) == 1) {
                o->unk394 = 0;
            } else {
                o->unk440 += o->unk394;
                o->unk442 = 0x96;
                if (func_088D6A1C(o, 7) == 1 && (u8)(o->unk440 >= 0x32) == 1 && (func_088900C4(D_08A631A0, 1) & 1) != 0) {
                    o->unk440 = 0;
                    o->unk394 = 0;
                    o->unk442 = 0;
                }
            }
        }
        if (o->unk38C > 0) {
            if (func_088D6A1C(o, 5) == 1 || func_088D6A1C(o, 0xD0) == 1) {
                o->unk38C = 0;
            } else {
                o->unk446 += o->unk38C;
            }
        }
        if (o->unk392 > 0) {
            if (func_088D6A1C(o, 2) == 1 || func_088D6A1C(o, 0xD0) == 1 || func_088DAE98(o, 0x800) == 1) {
                o->unk392 = 0;
            } else {
                o->unk458 += o->unk392;
            }
        }
        if (o->unk390 > 0 || o->unk1118 > 0) {
            func_09A6CFD8_game_task(o, o->unk390, o->unk1118);
        }
        if (o->unk10FC > 0 && func_088D6A1C(o, 0xD) == 0) o->unk10FA = 0x708;
        if (o->unk1110 > 0) {
            if (func_088D6A1C(o, 0xBB) == 1 || func_088D6A1C(o, 0xD6) == 1) {
                o->unk1110 = 0;
                o->unk1112 = 0;
            } else {
                o->unk1112 = 0x708;
                func_09A6A638_game_task(o, -0x177);
            }
        }
        if (o->unk1100 > 0) {
            if (func_088D6A1C(o, 0xE) == 1 || func_088D6A1C(o, 0xD5) == 1 || func_088DAE98(o, 0x80) == 1) {
                o->unk1100 = 0;
            }
            o->unk1144 += o->unk1100;
        }
        if (o->unk110C > 0) {
            o->unk110E = 0x1518;
            o->unk38B = 0;
            o->unk3D8 = 0;
            o->unk3DA = 0;
            o->unk5F7[2] = 0;
            o->unk6A0[2] = 0;
            func_09A6E2F0_game_task(o);
        }
        func_08865A64(o, 2);
        func_08865A9C(o, 0x8000);
    }
    if (o->unk2E4 > 0 || o->unk3CA == 0xD || o->unk280 == 2) {
        st = o->unk3CA;
        if (o->unk2E4 <= 0 && o->unk3CA != 0xD) st = 2;
        if (o->unk280 == 2) {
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
                if (func_088DA324(o, o) == 1 && o->unk3CC < 0xB && func_09A6D1B8_game_task(o) == 1) break;
            case 3:
            case 4:
                o->unk35E = 0x63;
                break;
            }
        } else {
            k = st;
            snd = 0;
            switch (k) {
            case 2:
                if (o->unk2E4 > 0 && (u8)(o->unk440 >= 0x32) == 0 && func_088DA324(o, o) == 1 && o->unk3CC < 0xB &&
                    func_09A6D1B8_game_task(o) == 1) {
                    func_09A6D0F0_game_task(o);
                    o->unk280 = 2;
                    o->unk29C = 0;
                    snd = 2;
                    goto play;
                }
            case 3:
            case 4:
                if (turn < 0x8000) {
                    o->unk320 = o->unk1F4 = o->unk360;
                    if (k == 2) o->vfunc_6C(2, 5, 0xC);
                    else o->vfunc_6C(2, 0xE, 0xC);
                } else {
                    o->unk320 = o->unk1F4 = (u16)(o->unk360 + 0x8000);
                    if (k == 2) o->vfunc_6C(2, 2, 0xC);
                    else o->vfunc_6C(2, 7, 0xC);
                }
                func_09A6D0F0_game_task(o);
                o->unk280 = 2;
                o->unk29C = 0;
                snd = 1;
                goto play;
            case 0x1F:
                switch (o->unk298) {
                case 2:
                case 0:
                case 1:
                    break;
                case 4:
                case 3:
                    done = 1;
                    goto end;
                }
                o->vfunc_6C(2, 0x27, 0xC);
                func_09A6D0F0_game_task(o);
                o->unk280 = 2;
                o->unk29C = 0;
                snd = 1;
                goto play;
            case 5:
            case 6:
            case 7:
                if (func_09A6D128_game_task(o) == 1) {
                    o->vfunc_6C(2, 0x18, 0xC);
                    goto play;
                }
                if (func_09A6D180_game_task(o) == 1 && k != 7) {
                    if ((u8)(o->unk440 >= 0x32) != 0 && IS_LOCAL(o) == 1) {
                        o->vfunc_6C(2, 0x13, 0xC);
                    } else if (func_09AA8858_game_task(o) != 0 && IS_LOCAL(o) == 1) {
                        o->vfunc_6C(2, 0x1B, 0xC);
                    } else {
                        done = 1;
                    }
                    break;
                }
                n = (func_088DAE98(o, 0x10) == 1) ? o->unk5F7[4] : 0;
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
                switch (o->unk298) {
                case 2:
                    switch (o->unk299) {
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
                    if (o->unk280 == 1) {
                        done = 1;
                        goto end;
                    }
                    if ((o->unk1E8 == 2 || o->unk1E8 == 8) && o->unk672 != 0) {
                        done = 1;
                        goto end;
                    }
                    if (func_08865C88(o, 0x02000600) != 0 || (s32)((o->unk410 & 8) != 0) != 0) {
                        o->vfunc_6C(2, 0, 0xC);
                    }
                    break;
                case 4:
                case 3:
                    done = 1;
                    goto end;
                }
                o->unk320 = o->unk1F4 = (u16)(o->unk360 + 0x8000);
                func_09A6D0F0_game_task(o);
                switch (k) {
                case 5:
                default:
                    o->vfunc_6C(2, 0xF, 0xC);
                    break;
                case 6:
                    o->vfunc_6C(2, 0x1A, 0xC);
                    break;
                case 7:
                    o->vfunc_6C(2, 4, 0xC);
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
                    o->vfunc_6C(2, 0x18, 0xC);
                    goto play;
                }
                if (func_088D6A1C(o, 0x5B) == 1 || (func_088DAE98(o, 0x200) == 1 && o->unk5F7[11] >= 2)) {
                    done = 1;
                } else if ((func_088D6A1C(o, 0x5A) == 1 || func_088DAE98(o, 0x200) == 1) && func_09C450E0(st) == 1) {
                    done = 1;
                } else {
                    o->unk320 = o->unk1F4 = (u16)(o->unk360 + 0x8000);
                    func_09A6D0F0_game_task(o);
                    if (k == 0x16 || k == 0x1A) {
                        o->vfunc_6C(2, 0x19, 0xC);
                    } else if (k == 0x17 || k == 0x1B) {
                        o->vfunc_6C(2, 0x12, 0xC);
                    } else if (k == 0x18 || k == 0x1C) {
                        o->vfunc_6C(2, 0x11, 0xC);
                    } else {
                        o->vfunc_6C(2, 0x10, 0xC);
                    }
                    goto play;
                }
                break;
            case 0x13:
            case 0x14:
                if (func_09A6D128_game_task(o) == 1) {
                    o->vfunc_6C(2, 0x18, 0xC);
                    goto play;
                }
                if (func_088D6A1C(o, 0xB5) == 1 || func_088DAE98(o, 0x1000) == 1) {
                    done = 1;
                } else {
                    func_09A6D0F0_game_task(o);
                    if (k == 0x13) o->vfunc_6C(2, 0x25, 0xC);
                    else o->vfunc_6C(2, 0x1D, 0xC);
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
                o->vfunc_6C(4, 4, 0xC);
                break;
            default:
                if (func_09A6D128_game_task(o) == 1) {
                    o->vfunc_6C(2, 0x18, 0xC);
                    goto play;
                }
                if (func_09A6D180_game_task(o) == 1) {
                    if ((u8)(o->unk440 >= 0x32) != 0 && IS_LOCAL(o) == 1) {
                        o->vfunc_6C(2, 0x13, 0xC);
                    } else if (func_09AA8858_game_task(o) != 0 && IS_LOCAL(o) == 1) {
                        o->vfunc_6C(2, 0x1B, 0xC);
                    } else {
                        done = 1;
                    }
                    break;
                }
                func_09A6D0F0_game_task(o);
                if (turn < 0x8000) {
                    if (o->unk3CC < 0xB) {
                        if (func_09A6D1B8_game_task(o) == 0) {
                            o->unk320 = o->unk1F4 = o->unk360;
                            o->vfunc_6C(2, 0xD, 0xC);
                        } else {
                            snd = 2;
                            if ((u8)(o->unk440 >= 0x32) == 1) o->vfunc_6C(2, 0x13, 0xC);
                        }
                    } else {
                        o->unk320 = o->unk1F4 = o->unk360;
                        o->vfunc_6C(2, 6, 0xC);
                    }
                } else {
                    if (o->unk3CC < 0xB) {
                        if (func_09A6D1B8_game_task(o) == 0) {
                            o->unk320 = o->unk1F4 = (u16)(o->unk360 + 0x8000);
                            o->vfunc_6C(2, 9, 0xC);
                        } else {
                            snd = 2;
                            if ((u8)(o->unk440 >= 0x32) == 1) o->vfunc_6C(2, 0x13, 0xC);
                        }
                    } else {
                        o->unk320 = o->unk1F4 = (u16)(o->unk360 + 0x8000);
                        o->vfunc_6C(2, 0, 0xC);
                    }
                }
                o->unk280 = 0;
            play:
                if (snd == 0) {
                    func_09C556E0(o, func_0888553C(D_08A62D8C, 0x20, 2, 0x21, 2), 0, &o->unk200.x, 1, 0);
                    func_09C557E8(o);
                } else if (snd == 1) {
                    func_09C556E0(o, func_0888553C(D_08A62D8C, 0x22, 4, 0x22, 0), 0, &o->unk200.x, 1, 0);
                    func_09C557E8(o);
                }
                break;
            }
        }
    } else {
        func_09A6CE38_game_task(o);
    }
end:
    if (done == 0 && o->unk1E6 == D_089CC438->unk28) {
        func_08885E9C(D_08A62D90);
    }
}

}
