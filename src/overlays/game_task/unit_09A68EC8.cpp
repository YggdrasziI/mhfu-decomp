/* unit_09A68EC8: 0x09A68EC8-0x09A69F50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68EC8_game_task.
 */

/* func_09A68EC8_game_task: per-frame update of an object: counts down its
 * timers, plays the matching sounds for the local entity and runs the
 * per-state checks. Obj and VObj are placeholder classes; field names are
 * their offsets.
 *
 * func_09A6A1D0_game_task is passed 2: the original leaves $a1 holding the
 * constant 2 of the preceding switch compare.
 * Owns jtbl_09C0C148_game_task (0x09C0C148, 0x28 bytes, switch on +0x299).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct VObj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual char *v_8();
};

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
    virtual void v_24(s16);
    char pad_4[0x1DD];
    u8 b1E1;
    char pad_1E2[0x4];
    u16 h1E6;
    u8 b1E8;
    char pad_1E9[0x17];
    f32 f200;
    char pad_204[0x94];
    u8 b298;
    u8 b299;
    char pad_29A[0x20];
    u16 t2BA;
    char pad_2BC[0x28];
    s16 h2E4;
    u8 b2E6;
    char pad_2E7[0x77];
    u16 t35E;
    char pad_360[0x28];
    s16 h388;
    char pad_38A[0x4A];
    u8 b3D4;
    char pad_3D5[0x1];
    u16 t3D6;
    u8 b3D8;
    char pad_3D9[0x1];
    u16 t3DA;
    char pad_3DC[0x34];
    u32 w410;
    char pad_414[0x8];
    s16 h41C;
    s16 h41E;
    char pad_420[0x4];
    u16 h424;
    char pad_426[0x1A];
    s16 h440;
    s16 h442;
    char pad_444[0x24];
    s16 h468;
    char pad_46A[0xE8];
    u8 b552;
    char pad_553[0x7];
    s16 h55A;
    char pad_55C[0x8];
    u8 b564;
    char pad_565[0x92];
    u8 b5F7[21];
    char pad_60C[0x4];
    s16 h610;
    char pad_612[0xE];
    s16 h620;
    s16 t622;
    u16 t624;
    u16 t626;
    u16 t628;
    u16 t62A;
    char pad_62C[0x14];
    u8 b640;
    u8 b641;
    char pad_642[0x30];
    s16 h672;
    char pad_674[0x2C];
    s16 h6A0[21];
    char pad_6CA[0xA2A];
    s16 h10F4;
    u16 t10F6;
    u16 t10F8;
    s16 h10FA;
    char pad_10FC[0x12];
    s16 h110E;
    char pad_1110[0x2];
    s16 h1112;
    char pad_1114[0x8];
    u32 w111C;
    char pad_1120[0x18];
    u16 t1138;
    char pad_113A[0x6];
    s16 h1140;
    s16 h1142;
    char pad_1144[0x2];
    s16 h1146;
    char pad_1148[0x4];
    u8 b114C[21];
    char pad_1161[0x53];
    u16 t11B4;
};

extern "C" {

extern char *D_089CBBEC;
extern char *D_089CC438;
extern s32 D_08A62D8C;
extern char *D_08A62D90;
extern char *D_08A631A0;
extern char *D_09A4F060;

extern void func_088D6488(Obj *);
extern u8 func_08830728(char *, s8, s16, s16);
extern s32 func_0884FA5C(char *, s32);
extern s32 func_08865C88(Obj *, s32);
extern s32 func_08865CB8(Obj *, s32, s32);
extern void func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_08885E3C(char *, s16);
extern void func_088862A8(char *, s32);
extern u16 func_088900C4(char *, s32);
extern s32 func_088D6A1C(Obj *, s32);
extern s32 func_088D72A4(Obj *, u16, s16, s32);
extern s32 func_088DAE98(Obj *, s32);
extern void func_09C556E0(Obj *, s32, s32, f32 *, s32, s32);
extern void func_09A69F50_game_task(Obj *);
extern void func_09A6A1D0_game_task(Obj *, s16);
extern void func_09A6A270_game_task(Obj *, s16);
extern s16 func_09A6DEC0_game_task(Obj *);
extern s32 func_09A6DF60_game_task(Obj *);
extern void func_09A6E2F0_game_task(Obj *);
extern s32 func_09A6E5A8_game_task(Obj *);
extern u16 func_09A99FD0_game_task(Obj *);

static inline u8 mode(void)
{
    return (*(VObj **)D_09A4F060)->v_8()[0x3C];
}

void func_09A68EC8_game_task(Obj *o)
{
    s16 i;
    s16 j;
    s16 snd;
    s16 diff;
    s16 n;
    s16 d;
    s32 k;
    u16 id;

    func_088D6488(o);
    if (o->h468 != 0) o->h468--;
    if (o->t2BA != 0) o->t2BA--;
    if (o->t35E != 0) o->t35E--;
    if (o->h620 != 0) o->h620--;
    if (o->b552 != 0) o->b552--;
    if (o->h10F4 > 0) {
        if (--o->h10F4 <= 0) o->h10F4 = 0;
    }
    if (o->t622 != 0) {
        if (--o->t622 == 0 && (s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28)) == 1 &&
            (u8)func_0884FA5C(D_089CC438, 1) == 0 && o->h6A0[5] == 0) {
            func_08830728(D_089CBBEC, 0, 0x15, 0);
        }
    }
    if (o->t624 != 0) {
        if (mode() == 2) {
            s32 m = ((*(u16 *)(D_089CC438 + 0x1C) & 1) == 0) ? 2 : 1;
            if (o->t624 < m) o->t624 = 0;
            else o->t624 -= m;
        } else {
            o->t624--;
        }
        if (o->t624 == 0 && (s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28)) == 1 &&
            (u8)func_0884FA5C(D_089CC438, 1) == 0 && o->h6A0[10] == 0) {
            func_08830728(D_089CBBEC, 0, 0x12, 0);
        }
    }
    if (o->t626 != 0) {
        if (mode() == 4) {
            s32 m = ((*(u16 *)(D_089CC438 + 0x1C) & 1) == 0) ? 2 : 1;
            if (o->t626 < m) o->t626 = 0;
            else o->t626 -= m;
        } else {
            o->t626--;
        }
        if (o->t626 == 0 && (s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28)) == 1 &&
            (u8)func_0884FA5C(D_089CC438, 1) == 0 && o->h6A0[9] == 0) {
            func_08830728(D_089CBBEC, 0, 0x13, 0);
        }
    }
    if (o->t628 != 0) {
        o->t628--;
        if (o->t628 == 0 && (s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28)) == 1 &&
            (u8)func_0884FA5C(D_089CC438, 1) == 0 && o->h6A0[7] == 0) {
            func_08830728(D_089CBBEC, 0, 0x16, 0);
        }
    }
    if (o->t62A != 0) o->t62A--;
    if (o->t10F6 != 0) o->t10F6--;
    if (func_088D6A1C(o, 0x95) != 0) {
        if (o->t10F8 != 0) o->t10F8--;
        if (o->t11B4 == 0) {
            o->t11B4 = 0x2328;
            if (func_088900C4(D_08A631A0, 1) % 3 != 0) {
                o->t10F8 = 0x12C;
            }
        } else {
            o->t11B4--;
        }
    }
    if (o->t3D6 != 0) {
        o->t3D6--;
        if (o->t3D6 == 0) o->b3D4 = 0;
    }
    if (o->t3DA != 0) {
        o->t3DA--;
        if (o->t3DA == 0) o->b3D8 = 0;
    }
    if (o->h1146 != 0) o->h1146--;
    if (o->h610 != 0) o->h610--;
    if (o->h10FA > 0) {
        if (--o->h10FA < 0) o->h10FA = 0;
    }
    if (o->h110E != 0) {
        if (--o->h110E < 0) o->h110E = 0;
    }
    if (o->h1112 != 0) {
        if (--o->h1112 < 0) o->h1112 = 0;
    }
    if (o->b1E8 == 7) {
        if (o->h610 == 0 && o->h1140 != 0 && *(u16 *)(D_089CC438 + 0x1C) % 10 == 0) {
            o->h1140--;
        }
    }
    if (o->b1E8 == 9) {
        if (o->h672 > 0) {
            if (--o->h672 == 0) {
                o->w111C &= ~0x10;
                func_09C556E0(o, 0x15, 0, &o->f200, 1, 0);
                if ((s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28)) == 1) {
                    func_08883988(D_08A62D8C, 1, 0x21, 0, 0, 0, 0, 0, 0);
                }
                o->h610 = 10;
            } else {
                o->w111C |= 0x10;
            }
        }
    }
    if (func_08865C88(o, 0x200) == 0) {
        if ((s32)((o->w410 & 0x10) != 0) == 0) {
            switch (o->b298) {
            case 0:
                switch (o->b299) {
                case 0x77: case 0x78: case 0x1C: case 0x2D: case 0x31: case 0x32: case 0x44: case 0x6B: case 0x6C: case 0x6D: case 0x6E: case 0x7E: case 0x25:
                    break;
                default:
                    func_09A6A1D0_game_task(o, 2);
                    break;
                }
                break;
            case 1:
                switch (o->b1E8) {
                case 2:
                    switch (o->b299) {
                    case 0x3: case 0xC: case 0xD: case 0xE: case 0x4:
                        break;
                    default:
                        func_09A6A1D0_game_task(o, 2);
                        break;
                    }
                    break;
                case 3:
                    switch (o->b299) {
                    case 0x3: case 0xE: case 0x5: case 0x10:
                        break;
                    default:
                        func_09A6A1D0_game_task(o, 2);
                        break;
                    }
                    break;
                case 10:
                    if (o->b299 != 0x12 && o->b299 != 0xA && o->b299 != 8 && o->h672 == 0) {
                        func_09A6A1D0_game_task(o, 2);
                    }
                    break;
                default:
                    func_09A6A1D0_game_task(o, 2);
                    break;
                }
                break;
            default:
                func_09A6A1D0_game_task(o, 2);
                break;
            case 2:
                switch (o->b299) {
                case 27: case 28: case 30: case 31: case 33: case 34: case 35: case 36:
                    func_09A6A1D0_game_task(o, 2);
                    break;
                case 29: case 32:
                    break;
                }
                break;
            case 3:
                break;
            }
        }
    }
    if ((s32)((o->w410 & 0x10) != 0) == 1) {
        func_09A6A270_game_task(o, -1);
        if (o->h55A <= 0 && o->b298 != 1) {
            o->w410 &= ~0x10;
        }
    }
    func_09A69F50_game_task(o);
    if (o->b298 != 2 && o->b298 != 3 && (u8)func_09A6E5A8_game_task(o) == 0) {
        k = mode();
        if (o->t624 != 0 || func_088D6A1C(o, 0x7B) != 0 || func_088DAE98(o, 0x100) != 0 ||
            (o->h424 & 0x80) || ((u8)k != 1 && (u8)k != 2) || ((u8)k == 1 && func_088D6A1C(o, 0x7A) != 0)) {
            k = o->b1E1;
            if (k == 0 && (u8)func_09A6DF60_game_task(o) == 1 && (u8)func_088D6A1C(o, 0xB2) == 0 &&
                (u8)func_088D6A1C(o, 0xD4) == 0) {
                k = 2;
            }
            if ((u8)k == 1 && ((u8)func_088D6A1C(o, 0xB) == 1 || (u8)func_088D6A1C(o, 0xD0) == 1 ||
                               (u8)func_088D6A1C(o, 0xD6) == 1)) {
                k = 0;
            }
            if ((u8)k == 2 && ((u8)func_088D6A1C(o, 0xB2) == 1 || (u8)func_088D6A1C(o, 0xD4) == 1)) {
                k = 0;
            }
            if (o->h388 == 0 && (u8)k == 0 &&
                (func_09A6DEC0_game_task(o) <= 0 ||
                 (func_08865CB8(o, 0, 0x5B) == 0 && func_08865CB8(o, 5, 0xB) == 0))) {
                d = 0x3C;
                if ((u8)func_088D6A1C(o, 0x18) == 1) d = 0xF;
                else if ((u8)func_088D6A1C(o, 0x17) == 1) d = 0x1E;
                else if ((u8)func_088D6A1C(o, 0x19) == 1) d = 0x78;
                else if ((u8)func_088D6A1C(o, 0x1A) == 1) d = 0xF0;
                if (*(u16 *)(D_089CC438 + 0x1C) % d == 0 && o->h2E4 < o->h41C) {
                    diff = o->h41C - o->h2E4;
                    n = 1;
                    if (o->t628 != 0) n += 1;
                    if ((u8)func_088DAE98(o, 0x20) == 1) {
                        if (o->b5F7[7] < 3) n += 1;
                        else n += 2;
                    }
                    if (diff >= n) o->v_24(n);
                    else o->v_24(diff);
                }
            }
        }
        if (o->h442 > 0) {
            o->h442--;
        } else {
            o->h442 = 0;
            if (o->h440 != 0) o->h440--;
        }
    }
    if (o->b564 != 0) o->b564--;
    if (o->b640 != 0) o->b640--;
    if (o->b641 != 0) o->b641--;
    if (o->t1138 != 0 && o->b298 == 5) {
        o->t1138--;
    } else if ((u8)func_08865CB8(o, 0, 0x47) == 0 && (u8)func_08865CB8(o, 0, 0x4A) == 0 &&
               (u8)func_08865CB8(o, 0, 0x51) == 0 && (u8)func_08865CB8(o, 0, 0x52) == 0 &&
               (u8)func_08865CB8(o, 0, 0x5D) == 0 && (u8)func_08865CB8(o, 0, 0x60) == 0 &&
               (u8)func_08865CB8(o, 0, 0x73) == 0 && (u8)func_08865CB8(o, 0, 0x4E) == 0 &&
               (u8)func_08865CB8(o, 0, 0x7C) == 0 && (u8)func_08865CB8(o, 0, 0x7D) == 0 &&
               (u8)func_08865CB8(o, 5, 0xA) == 0 && (u8)func_08865CB8(o, 5, 0xB) == 0 &&
               (u8)func_08865CB8(o, 5, 0xC) == 0 && (u8)func_08865CB8(o, 5, 0xD) == 0) {
        id = func_09A99FD0_game_task(o);
        if (id != 0xFFFF) {
            if ((s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28)) == 1 && (u8)func_0884FA5C(D_089CC438, 1) == 0) {
                func_088862A8(D_08A62D90, 4);
                func_08885E3C(D_08A62D90, 0x18FA);
                func_08830728(D_089CBBEC, 1, 5, id);
            }
            func_088D72A4(o, id, -10, 0);
        }
    }
    for (i = 0; i < 21; i++) {
        if (o->h6A0[i] > 0) {
            if (--o->h6A0[i] <= 0) {
                j = i;
                o->b5F7[j] = 0;
                o->h6A0[i] = 0;
                o->b114C[j] = 0;
                if (j == 3) {
                    s16 v = o->h1142;
                    o->h41E = v;
                    if (v < o->h2E4) {
                        o->h2E4 = v;
                        *(s16 *)(D_089CBBEC + 0x560) = v;
                    }
                    if (o->h41E < o->h41C) o->h41C = o->h41E;
                } else if ((s32)(o->h1E6 == *(u8 *)(D_089CC438 + 0x28)) == 1 &&
                           (u8)func_0884FA5C(D_089CC438, 1) == 0) {
                    snd = -1;
                    switch (j) {
                    case 5:
                        if (o->t622 == 0) snd = 0x15;
                        break;
                    case 7:
                        if (o->t628 == 0) snd = 0x16;
                        break;
                    case 9:
                        if (o->t626 == 0) snd = 0x13;
                        break;
                    case 10:
                        if (o->t624 == 0) snd = 0x12;
                        break;
                    }
                    if (snd >= 0) func_08830728(D_089CBBEC, 0, snd, 0);
                }
            }
        }
    }
    func_09A6E2F0_game_task(o);
    if (o->b2E6 != 0) o->b2E6--;
}

}
