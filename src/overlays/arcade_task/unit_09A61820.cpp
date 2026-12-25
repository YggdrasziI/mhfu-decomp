/* unit_09A61820: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61820_arcade_task.
 */
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    void func_09A61180_arcade_task();
    void func_09A65150_arcade_task();
};
typedef void (C::*PMF)();

struct V {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual s32 vfunc_38();
};

typedef struct { s8 b[6]; } Mac;
typedef struct { u8 unk0, unk1; } Pair;
typedef struct { s8 b[8]; } Mac8;
typedef struct { Mac8 id; u8 pad08[92]; } Peer; /* 100 bytes */

extern "C" {
extern V *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_08A62C6C;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A8 *D_08A631A8;
extern char D_08A5C440[];
extern s16 D_08939904[];
extern Unk09A0B540 *D_09A0B540;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A4F0C4 *D_09A4F0C4;
extern char *D_09CFBC28;
extern u16 D_089B7E94[];
extern u16 D_089B7EDE;
extern u16 D_089B7F0A;
extern u16 D_089B7F20;
extern u16 D_089B7F22;
extern u16 D_089B7F28;
extern u16 D_089B7F52;
extern u16 D_089B7F54;
extern u16 D_089B7F58;
extern u16 D_089B7F82;
extern char D_09A6E648_arcade_task[];

extern void *memset(void *, s32, u32);
extern void *memcpy(void *, const void *, u32);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882C7B4(Unk089CBBEC *, u16, u16, s16, s16, s32, u8, u8, u8, s32, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern u8 func_08870AEC(Unk08A62C7C *, u16, char *);
extern void func_08870D30(Unk08A62C7C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern void func_08899BCC(Unk09A0B544 *);
extern s32 func_08899D00(Unk09A0B544 *, char *, char *);
extern void func_08899F30(Unk09A0B544 *, char *);
extern void func_08899FBC(Unk09A0B544 *, char *, s32);
extern char *func_0889CE10(Unk09A0B544 *, char *);
extern void func_09C2B278(char *);
extern void func_09C2B730(char *, u8, char *, u8);
extern void func_09C2B998(char *);
extern void func_09A69D38_arcade_task(char *);
extern s32 func_09A6B100_arcade_task(char *);
extern void func_09A6B390_arcade_task(char *);
extern void func_09A6B790_arcade_task(char *, s32);
extern void func_09A6CA08_arcade_task(char *);
extern void func_09A6CB40_arcade_task(char *, char *, s32);
extern void func_09A6CEB0_arcade_task(char *, char *);
extern void func_09A6CF20_arcade_task(char *);
extern void func_09A6D148_arcade_task(char *);
extern void func_09A6D748_arcade_task(char *);
extern s32 func_09A6D818_arcade_task(char *);
extern char *func_09A6DE38_arcade_task(char *, u16);
extern void func_09A6E220_arcade_task(char *, s32);
extern char *func_09A6E348_arcade_task(char *, u16);
}

#define S8(p, k) (*(s8 *)((p) + (k)))
#define U8(p, k) (*(u8 *)((p) + (k)))
#define U16(p, k) (*(u16 *)((p) + (k)))
#define S32(p, k) (*(s32 *)((p) + (k)))

#define DIGIT(p) (*(s8 *)(S32(p, 0xF0) + (s32)(p) + 0xF5))

#define SOUND(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define MESSAGE(flags, id) \
    func_09C2B730(D_09CFBC28, flags, func_09A6E348_arcade_task(arg0, id), 0x12)

static inline bool net_busy(void) {
    return D_09A0B544->unk12C0 != 0;
}

static inline bool net_ok(void) {
    return D_09A0B544->unk1AF4 != 0;
}

static inline bool net_flag200(void) {
    return (D_09A0B544->unk12C4 & 0x200) != 0;
}

static inline bool fade_busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline void release(s32 id) {
    if (func_08898898(D_09A0B540, id) != 0) {
        func_08898748(D_09A0B540, id);
    }
}

static inline s32 rank_too_low(s32 rank) {
    return D_089CC438->unk4A0.unk401C < rank;
}

static inline bool mac_set(s8 *m) {
    return (m[0] | m[1] | m[2] | m[3] | m[4] | m[5]) != 0;
}

static inline u16 error_text(s32 err) {
    switch (err) {
    case 0x8011:
        return 0x49;
    case 0x8012:
        return 0x48;
    case 0x8014:
        return 0x4A;
    default:
        return 0x4B;
    }
}

static inline void clear_work(void) {
    Unk09A4F0C4 *w = D_09A4F0C4;

    w->unk24[0] = 0;
    w->unk24[1] = 0;
    w->unk24[2] = 0;
    w->unk24[3] = 0;
    w->unk24[4] = 0;
    w->unk24[5] = 0;
}

static inline void connect(char *arg0, char *pass) {
    func_08899D00(D_09A0B544, arg0 + 0xA5, pass);
    S8(arg0, 0x8D) = 4;
    U8(arg0, 0xC4) = 0;
    U8(arg0, 0xCC) = 0;
    func_09A6B390_arcade_task(arg0);
    U8(arg0, 0x8E) = 0;
    U8(arg0, 0x94) = 5;
    clear_work();
    U8(arg0, 0xC4) = 1;
    S32(arg0, 0xC8) = 0;
    MESSAGE(1, D_089B7EDE);
}

static inline void set_next_a(char *p) {
    PMF pm = &C::func_09A61180_arcade_task;

    if (pm) {
        *(PMF *)(p + 4) = pm;
    }
}

static inline void set_next_b(char *p) {
    PMF pm = &C::func_09A65150_arcade_task;

    if (pm) {
        *(PMF *)(p + 4) = pm;
    }
}

extern "C" void func_09A61820_arcade_task(char *arg0) {
    if (func_09A6D818_arcade_task(arg0) != 0) {
        return;
    }
    S8(arg0, 0x8C) = S8(arg0, 0x8D);
    func_08850FB8(D_089CC438);
    switch (S8(arg0, 0x8C)) {
    case 0:
        S8(arg0, 0xA3) = 0;
        S8(arg0, 0x8D) = 1;
    case 1:
        func_08899BCC(D_09A0B544);
        S8(arg0, 0x8D) = 2;
        MESSAGE(1, D_089B7EDE);
        break;
    case 2:
        if (net_busy() == 0) {
            func_09C2B998(D_09CFBC28);
            S8(arg0, 0x8D) = 3;
            SOUND(0, 0x11);
        }
        break;
    case 3: {
        s32 pad;

        memset(D_09A0B544->unk12C8, 0, 8);
        pad = D_08A62C6C;
        if (pad & 0x10) {
            if (--S8(arg0, 0xA3) < 0) {
                S8(arg0, 0xA3) = 3;
            }
            SOUND(0, 0x17);
        } else if (pad & 0x40) {
            if (++S8(arg0, 0xA3) > 3) {
                S8(arg0, 0xA3) = 0;
            }
            SOUND(0, 0x17);
        } else if (pad & 0x2000) {
            set_next_a(arg0);
            S8(arg0, 0x8D) = 0;
            SOUND(0, 0x14);
        } else if (pad & 0x4000) {
            Mac8 m;

            m = ((Peer *)(&D_09A0B544->unk12DC))[S8(arg0, 0xA3)].id;
            *(Mac *)(arg0 + 0xA5) = *(Mac *)&m;
            *(Pair *)(arg0 + 0xAB) = *(Pair *)&m.b[6];
            if (mac_set((s8 *)(arg0 + 0xA5))) {
                char *e = func_0889CE10(D_09A0B544, arg0 + 0xA5);

                if (U8(e, 0x56) < U8(e, 0x55)) {
                    U16(arg0, 0x1A0) = 0;
                    func_08898694(D_09A0B540, 0x11, 0x6800);
                    U8(arg0, 0x9D) = 1;
                    S8(arg0, 0x8D) = 5;
                    U16(arg0, 0x9E) = S32(func_0889CE10(D_09A0B544, arg0 + 0xA5), 0x50);
                    if (U16(arg0, 0x9E) < 60000) {
                        func_08899F30(D_09A0B544, arg0 + 0xA5);
                    } else {
                        func_08899FBC(D_09A0B544, arg0 + 0xA5, func_08898898(D_09A0B540, 0x11));
                    }
                    SOUND(0, 0x13);
                    MESSAGE(1, D_089B7F0A);
                } else {
                    SOUND(0, 0x15);
                }
            } else {
                SOUND(0, 0x15);
            }
        }
        break;
    }
    case 5:
        if (U16(arg0, 0x9E) < 60000) {
            if (net_busy() == 0) {
                bool bad = !net_ok();

                if (bad) {
                    MESSAGE(2, D_089B7F54);
                    S8(arg0, 0x8D) = 6;
                    release(0x11);
                } else {
                    S8(arg0, 0x8D) = 9;
                }
            }
        } else {
            switch (D_09A0B544->unk1B00.unk20) {
            case 0:
                memcpy(D_08A5C440, (void *)func_08898898(D_09A0B540, 0x11), 0x6800);
                S8(arg0, 0x8D) = 7;
                func_09C2B998(D_09CFBC28);
                break;
            case 2:
                MESSAGE(2, D_089B7F52);
                S8(arg0, 0x8D) = 6;
                break;
            case 3:
                MESSAGE(2, D_089B7F54);
                S8(arg0, 0x8D) = 6;
                break;
            }
        }
        break;
    case 6:
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28);
            SOUND(0, 0x13);
            S8(arg0, 0x8D) = 3;
            release(0x11);
        }
        break;
    case 9: {
        char *buf = (char *)func_08898898(D_09A0B540, 0x11);
        char *e = func_0889CE10(D_09A0B544, arg0 + 0xA5);

        if (e != 0) {
            if (func_08870AEC(D_08A62C7C, S32(e, 0x50), buf)) {
                S8(arg0, 0x8D) = 7;
                func_09C2B998(D_09CFBC28);
            }
        } else {
            MESSAGE(2, D_089B7F28);
            S32(arg0, 0xE4) = 0x8014;
            S8(arg0, 0x8D) = 0xC;
            release(0x17);
            func_08870D30(D_08A62C7C);
        }
        break;
    }
    case 7: {
        char *e = func_0889CE10(D_09A0B544, arg0 + 0xA5);

        if (e == 0) {
            MESSAGE(2, D_089B7F28);
            D_09A0B544->unk12C4 &= ~0x200;
            S32(arg0, 0xE4) = 0x8014;
            S8(arg0, 0x8D) = 0xC;
        } else {
            s32 pad = D_08A62C6C;

            if (pad & 0x80) {
                if (U8(arg0, 0x9D) == 0) {
                    U8(arg0, 0x9D) = 1;
                    SOUND(0, 0x17);
                }
            } else if ((pad & 0x20) || (pad & 0x2000)) {
                if (U8(arg0, 0x9D) != 0) {
                    U8(arg0, 0x9D) = 0;
                    SOUND(0, 0x17);
                }
            } else if ((pad & 0x4000) && U8(arg0, 0x9D) != 0) {
                if (rank_too_low(U8(func_09A6DE38_arcade_task(arg0, U16(arg0, 0x9E)), 0x1D)) == 0) {
                    if (U8(e, 0x54) == 0) {
                        connect(arg0, 0);
                    } else {
                        S8(arg0, 0x8D) = 8;
                        memset(arg0 + 0xF5, 0, 0x12);
                        S32(arg0, 0xF0) = 0;
                        S8(arg0, 0xF5) = 0x30;
                        S8(arg0, 0xF6) = 0x30;
                        S8(arg0, 0xF7) = 0x30;
                        S8(arg0, 0xF8) = 0x30;
                        MESSAGE(0, D_089B7F22);
                    }
                } else {
                    MESSAGE(2, D_089B7F82);
                    S8(arg0, 0x8D) = 0xD;
                }
                SOUND(0, 0x13);
            } else if (pad & 0x6000) {
                if (U8(arg0, 0x9D) == 0) {
                    S8(arg0, 0x8D) = 3;
                    SOUND(0, 0x14);
                }
            }
        }
        break;
    }
    case 8:
        if (func_0889CE10(D_09A0B544, arg0 + 0xA5) == 0) {
            MESSAGE(2, D_089B7F28);
            S8(arg0, 0x8D) = 0xC;
            S32(arg0, 0xE4) = 0x8014;
        } else {
            s32 pad = D_08A62C6C;

            if (pad & 0x80) {
                if (--S32(arg0, 0xF0) < 0) {
                    S32(arg0, 0xF0) = 3;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x20) {
                if (++S32(arg0, 0xF0) > 3) {
                    S32(arg0, 0xF0) = 0;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x40) {
                DIGIT(arg0)--;
                if (DIGIT(arg0) < 0x30) {
                    DIGIT(arg0) = 0x39;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x10) {
                DIGIT(arg0)++;
                if (DIGIT(arg0) > 0x39) {
                    DIGIT(arg0) = 0x30;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x4000) {
                func_09C2B998(D_09CFBC28);
                connect(arg0, arg0 + 0xF5);
                SOUND(0, 0x13);
            } else if (pad & 0x2000) {
                func_09C2B998(D_09CFBC28);
                S8(arg0, 0x8D) = 7;
                SOUND(0, 0x14);
            }
        }
        break;
    case 4:
        if (net_busy() == 0) {
            s32 err;
            bool bad;

            func_09C2B998(D_09CFBC28);
            err = D_09A0B544->unk1AF8;
            bad = !net_ok();
            if (bad) {
                func_09C2B998(D_09CFBC28);
                MESSAGE(2, D_089B7E94[error_text(err)]);
                S32(arg0, 0xE4) = err;
                S8(arg0, 0x8D) = 0xC;
            } else {
                func_09C2B998(D_09CFBC28);
                func_09A6E220_arcade_task(arg0, 0x2BB);
                SOUND(7, 0x70);
                S8(arg0, 0x8D) = 0xA;
            }
        }
        break;
    case 10: {
        bool on = (func_088DCEBC(D_09A4F0C4, 5)->unkBC & 1) != 0;

        if (!on) {
            func_0884D790(D_089CC01C, 0x10, 1);
            S8(arg0, 0x8D) = 0xB;
        }
        break;
    }
    case 11:
        if (fade_busy() == 0) {
            U8(arg0, 0x9C) = 0;
            func_09A6D748_arcade_task(arg0);
            U8(arg0, 0xAD) = 0;
            func_0884D790(D_089CC01C, 0x10, 0);
            set_next_b(arg0);
            S8(arg0, 0x8D) = 0;
            U8(arg0, 0x9A) = 0;
        }
        break;
    case 12: {
        char *e = func_0889CE10(D_09A0B544, arg0 + 0xA5);

        if (net_flag200() != 0 && e == 0) {
            S32(arg0, 0xE4) = 0x8014;
            D_09A0B544->unk12C4 &= ~0x200;
            func_09C2B998(D_09CFBC28);
            MESSAGE(2, D_089B7F28);
        }
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28);
            SOUND(0, 0x13);
            S8(arg0, 0x8D) = 3;
            release(0x11);
        }
        break;
    }
    case 13: {
        char *e = func_0889CE10(D_09A0B544, arg0 + 0xA5);

        if (net_flag200() != 0 && e == 0) {
            S32(arg0, 0xE4) = 0x8014;
            D_09A0B544->unk12C4 &= ~0x200;
            func_09C2B998(D_09CFBC28);
            MESSAGE(2, D_089B7F28);
        }
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28);
            SOUND(0, 0x13);
            S8(arg0, 0x8D) = 3;
            release(0x11);
        }
        break;
    }
    }
    if (U8(arg0, 0xC4) != 0) {
        switch (S32(arg0, 0xC8)) {
        case 0:
            if (D_089CC434->vfunc_38() == 0) {
                S32(arg0, 0xC8)++;
            }
            break;
        default:
            if (func_09A6B100_arcade_task(arg0) != 0) {
                U8(arg0, 0xCC) = 1;
                U8(arg0, 0xC4) = 0;
            }
            break;
        }
    }
    func_09A6CF20_arcade_task(arg0);
    func_09A6B790_arcade_task(arg0, 3);
    func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F58));
    switch (S8(arg0, 0x8C)) {
    case 0:
    case 1:
    case 2:
        func_09A6CA08_arcade_task(arg0);
        break;
    case 3:
    case 5:
    case 6:
    case 9:
        func_09A6D148_arcade_task(arg0);
        break;
    case 4:
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
        func_09A6CB40_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7F20), U8(arg0, 0x9D));
        func_09A69D38_arcade_task(arg0);
        func_09A6CA08_arcade_task(arg0);
        if (S8(arg0, 0x8D) != 7 && S8(arg0, 0x8D) != 8 && S8(arg0, 0x8D) != 5 && S8(arg0, 0x8D) != 10 &&
            S8(arg0, 0x8D) != 11 && S8(arg0, 0x8D) != 12) {
            release(0x11);
        }
        break;
    }
    func_09C2B278(D_09CFBC28);
    if (S8(arg0, 0x8C) == 8) {
        Unk089CBBEC *w = D_089CBBEC;
        s16 *uv;
        s32 i;
        s32 x;

        S8((char *)w, 0x534) = 0xE;
        func_08890E08(D_08A631A8, 5);
        func_08825DA8(w);
        func_08890DE8(D_08A631A8, 0x10, 0x10);
        for (i = 0, x = 0xD4; i < 4; i++, x += 16) {
            func_08891474(D_08A631A8, x, 0x80, D_09A6E648_arcade_task, S8(arg0 + i, 0xF5));
        }
        uv = (s16 *)(s32)D_08939904;
        func_0882C7B4(D_089CBBEC, S32(arg0, 0xF0) * 16 + 0xD1, 0x70, uv[2], uv[3],
                      0, 0xC0, 0x40, 0xFF, 0x9D, 0);
        func_0882C7B4(D_089CBBEC, S32(arg0, 0xF0) * 16 + 0xD1, 0x90, uv[2], uv[3],
                      0, 0xC0, 0x40, 0xFF, 0x9D, 4);
    }
}
