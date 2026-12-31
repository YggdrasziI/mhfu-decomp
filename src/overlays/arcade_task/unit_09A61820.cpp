/* unit_09A61820: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61820_arcade_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_village.h"
#include "unk_queue.h"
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

typedef void (Unk089BAB98::*PMF)();

typedef struct { s8 b[6]; } Mac;
typedef struct { u8 unk0, unk1; } Pair;
typedef struct { s8 b[8]; } Mac8;
typedef struct { Mac8 id; u8 pad08[92]; } Peer; /* 100 bytes */

extern "C" {
extern Unk089CC434 *D_089CC434;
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
extern Unk09CFBC28 *D_09CFBC28_game_sub;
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
extern void func_0882C7B4(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern u8 func_08870AEC(Unk08A62C7C *, u16, char *);
extern void func_08870D30(Unk08A62C7C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern char *func_08898898(Unk09A0B540 *, s32);
extern void func_08899BCC(Unk09A0B544 *);
extern s32 func_08899D00(Unk09A0B544 *, char *, char *);
extern void func_08899F30(Unk09A0B544 *, char *);
extern void func_08899FBC(Unk09A0B544 *, char *, char *);
extern Unk09A0B544_12DC *func_0889CE10(Unk09A0B544 *, char *);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
}


#define SOUND(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define MESSAGE(flags, id) \
    func_09C2B730(D_09CFBC28_game_sub, flags, func_09A6E348_arcade_task(id), 0x12)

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

static inline void connect(Unk089BAD98 *arg0, char *pass) {
    func_08899D00(D_09A0B544, arg0->unkA5.unk0, pass);
    arg0->unk8D = 4;
    arg0->unkC4 = 0;
    arg0->unkCC = 0;
    arg0->func_09A6B390_arcade_task();
    arg0->unk8E = 0;
    arg0->unk94 = 5;
    clear_work();
    arg0->unkC4 = 1;
    arg0->unkC8 = 0;
    func_09C2B730(D_09CFBC28_game_sub, 1, arg0->func_09A6E348_arcade_task(D_089B7EDE), 0x12);
}

static inline void set_next_a(Unk089BAD98 *p) {
    PMF pm = (PMF)&Unk089BAD98::func_09A61180_arcade_task;

    if (pm) {
        p->unk4 = pm;
    }
}

static inline void set_next_b(Unk089BAD98 *p) {
    PMF pm = (PMF)&Unk089BAD98::func_09A65150_arcade_task;

    if (pm) {
        p->unk4 = pm;
    }
}

void Unk089BAD98::func_09A61820_arcade_task() {
    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        this->unkA3 = 0;
        this->unk8D = 1;
    case 1:
        func_08899BCC(D_09A0B544);
        this->unk8D = 2;
        MESSAGE(1, D_089B7EDE);
        break;
    case 2:
        if (net_busy() == 0) {
            func_09C2B998(D_09CFBC28_game_sub);
            this->unk8D = 3;
            SOUND(0, 0x11);
        }
        break;
    case 3: {
        s32 pad;

        memset(D_09A0B544->unk12C8, 0, 8);
        pad = D_08A62C6C;
        if (pad & 0x10) {
            if (--this->unkA3 < 0) {
                this->unkA3 = 3;
            }
            SOUND(0, 0x17);
        } else if (pad & 0x40) {
            if (++this->unkA3 > 3) {
                this->unkA3 = 0;
            }
            SOUND(0, 0x17);
        } else if (pad & 0x2000) {
            set_next_a(this);
            this->unk8D = 0;
            SOUND(0, 0x14);
        } else if (pad & 0x4000) {
            Mac8 m;

            m = ((Peer *)(&D_09A0B544->unk12DC))[this->unkA3].id;
            *(Mac *)this->unkA5.unk0 = *(Mac *)&m;
            *(Pair *)this->unkA5.unk6 = *(Pair *)&m.b[6];
            if (mac_set((s8 *)this->unkA5.unk0)) {
                Unk09A0B544_12DC *e = func_0889CE10(D_09A0B544, this->unkA5.unk0);

                if (e->unk56 < e->unk55) {
                    this->unk1A0 = 0;
                    func_08898694(D_09A0B540, 0x11, 0x6800);
                    this->unk9D = 1;
                    this->unk8D = 5;
                    this->unk9E = func_0889CE10(D_09A0B544, this->unkA5.unk0)->unk50;
                    if (this->unk9E < 60000) {
                        func_08899F30(D_09A0B544, this->unkA5.unk0);
                    } else {
                        func_08899FBC(D_09A0B544, this->unkA5.unk0, func_08898898(D_09A0B540, 0x11));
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
        if (this->unk9E < 60000) {
            if (net_busy() == 0) {
                bool bad = !net_ok();

                if (bad) {
                    MESSAGE(2, D_089B7F54);
                    this->unk8D = 6;
                    release(0x11);
                } else {
                    this->unk8D = 9;
                }
            }
        } else {
            switch (D_09A0B544->unk1B00.unk20) {
            case 0:
                memcpy(D_08A5C440, (void *)func_08898898(D_09A0B540, 0x11), 0x6800);
                this->unk8D = 7;
                func_09C2B998(D_09CFBC28_game_sub);
                break;
            case 2:
                MESSAGE(2, D_089B7F52);
                this->unk8D = 6;
                break;
            case 3:
                MESSAGE(2, D_089B7F54);
                this->unk8D = 6;
                break;
            }
        }
        break;
    case 6:
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28_game_sub);
            SOUND(0, 0x13);
            this->unk8D = 3;
            release(0x11);
        }
        break;
    case 9: {
        char *buf = (char *)func_08898898(D_09A0B540, 0x11);
        Unk09A0B544_12DC *e = func_0889CE10(D_09A0B544, this->unkA5.unk0);

        if (e != 0) {
            if (func_08870AEC(D_08A62C7C, e->unk50, buf)) {
                this->unk8D = 7;
                func_09C2B998(D_09CFBC28_game_sub);
            }
        } else {
            MESSAGE(2, D_089B7F28);
            this->unkE4 = 0x8014;
            this->unk8D = 0xC;
            release(0x17);
            func_08870D30(D_08A62C7C);
        }
        break;
    }
    case 7: {
        Unk09A0B544_12DC *e = func_0889CE10(D_09A0B544, this->unkA5.unk0);

        if (e == 0) {
            MESSAGE(2, D_089B7F28);
            D_09A0B544->unk12C4 &= ~0x200;
            this->unkE4 = 0x8014;
            this->unk8D = 0xC;
        } else {
            s32 pad = D_08A62C6C;

            if (pad & 0x80) {
                if (this->unk9D == 0) {
                    this->unk9D = 1;
                    SOUND(0, 0x17);
                }
            } else if ((pad & 0x20) || (pad & 0x2000)) {
                if (this->unk9D != 0) {
                    this->unk9D = 0;
                    SOUND(0, 0x17);
                }
            } else if ((pad & 0x4000) && this->unk9D != 0) {
                if (rank_too_low(func_09A6DE38_arcade_task(this->unk9E)->unk1D) == 0) {
                    if (e->unk54 == 0) {
                        connect(this, 0);
                    } else {
                        this->unk8D = 8;
                        memset(this->unkF5, 0, 0x12);
                        this->unkF0 = 0;
                        this->unkF5[0] = 0x30;
                        this->unkF5[1] = 0x30;
                        this->unkF5[2] = 0x30;
                        this->unkF5[3] = 0x30;
                        MESSAGE(0, D_089B7F22);
                    }
                } else {
                    MESSAGE(2, D_089B7F82);
                    this->unk8D = 0xD;
                }
                SOUND(0, 0x13);
            } else if (pad & 0x6000) {
                if (this->unk9D == 0) {
                    this->unk8D = 3;
                    SOUND(0, 0x14);
                }
            }
        }
        break;
    }
    case 8:
        if (func_0889CE10(D_09A0B544, this->unkA5.unk0) == 0) {
            MESSAGE(2, D_089B7F28);
            this->unk8D = 0xC;
            this->unkE4 = 0x8014;
        } else {
            s32 pad = D_08A62C6C;

            if (pad & 0x80) {
                if (--this->unkF0 < 0) {
                    this->unkF0 = 3;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x20) {
                if (++this->unkF0 > 3) {
                    this->unkF0 = 0;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x40) {
                this->unkF5[this->unkF0]--;
                if (this->unkF5[this->unkF0] < 0x30) {
                    this->unkF5[this->unkF0] = 0x39;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x10) {
                this->unkF5[this->unkF0]++;
                if (this->unkF5[this->unkF0] > 0x39) {
                    this->unkF5[this->unkF0] = 0x30;
                }
                SOUND(0, 0x17);
            } else if (pad & 0x4000) {
                func_09C2B998(D_09CFBC28_game_sub);
                connect(this, this->unkF5);
                SOUND(0, 0x13);
            } else if (pad & 0x2000) {
                func_09C2B998(D_09CFBC28_game_sub);
                this->unk8D = 7;
                SOUND(0, 0x14);
            }
        }
        break;
    case 4:
        if (net_busy() == 0) {
            s32 err;
            bool bad;

            func_09C2B998(D_09CFBC28_game_sub);
            err = D_09A0B544->unk1AF8;
            bad = !net_ok();
            if (bad) {
                func_09C2B998(D_09CFBC28_game_sub);
                MESSAGE(2, D_089B7E94[error_text(err)]);
                this->unkE4 = err;
                this->unk8D = 0xC;
            } else {
                func_09C2B998(D_09CFBC28_game_sub);
                func_09A6E220_arcade_task(0x2BB);
                SOUND(7, 0x70);
                this->unk8D = 0xA;
            }
        }
        break;
    case 10: {
        bool on = (func_088DCEBC(D_09A4F0C4, 5)->unk80.unk10[0].unk2C & 1) != 0;

        if (!on) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk8D = 0xB;
        }
        break;
    }
    case 11:
        if (fade_busy() == 0) {
            this->unk9C = 0;
            func_09A6D748_arcade_task();
            this->unkAD = 0;
            func_0884D790(D_089CC01C, 0x10, 0);
            set_next_b(this);
            this->unk8D = 0;
            this->unk9A = 0;
        }
        break;
    case 12: {
        Unk09A0B544_12DC *e = func_0889CE10(D_09A0B544, this->unkA5.unk0);

        if (net_flag200() != 0 && e == 0) {
            this->unkE4 = 0x8014;
            D_09A0B544->unk12C4 &= ~0x200;
            func_09C2B998(D_09CFBC28_game_sub);
            MESSAGE(2, D_089B7F28);
        }
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28_game_sub);
            SOUND(0, 0x13);
            this->unk8D = 3;
            release(0x11);
        }
        break;
    }
    case 13: {
        Unk09A0B544_12DC *e = func_0889CE10(D_09A0B544, this->unkA5.unk0);

        if (net_flag200() != 0 && e == 0) {
            this->unkE4 = 0x8014;
            D_09A0B544->unk12C4 &= ~0x200;
            func_09C2B998(D_09CFBC28_game_sub);
            MESSAGE(2, D_089B7F28);
        }
        if (D_08A62C6C & 0x4000) {
            func_09C2B998(D_09CFBC28_game_sub);
            SOUND(0, 0x13);
            this->unk8D = 3;
            release(0x11);
        }
        break;
    }
    }
    if (this->unkC4 != 0) {
        switch (this->unkC8) {
        case 0:
            if (D_089CC434->vfunc_38() == 0) {
                this->unkC8++;
            }
            break;
        default:
            if (func_09A6B100_arcade_task() != 0) {
                this->unkCC = 1;
                this->unkC4 = 0;
            }
            break;
        }
    }
    func_09A6CF20_arcade_task();
    func_09A6B790_arcade_task(3);
    func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7F58));
    switch (this->unk8C) {
    case 0:
    case 1:
    case 2:
        func_09A6CA08_arcade_task();
        break;
    case 3:
    case 5:
    case 6:
    case 9:
        func_09A6D148_arcade_task();
        break;
    case 4:
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
        func_09A6CB40_arcade_task(func_09A6E348_arcade_task(D_089B7F20), this->unk9D);
        func_09A69D38_arcade_task();
        func_09A6CA08_arcade_task();
        if (this->unk8D != 7 && this->unk8D != 8 && this->unk8D != 5 && this->unk8D != 10 &&
            this->unk8D != 11 && this->unk8D != 12) {
            release(0x11);
        }
        break;
    }
    func_09C2B278(D_09CFBC28_game_sub);
    if (this->unk8C == 8) {
        Unk089CBBEC *w = D_089CBBEC;
        s16 *uv;
        s32 i;
        s32 x;

        w->unk534 = 0xE;
        func_08890E08(D_08A631A8, 5);
        func_08825DA8((Unk089CBBEC *)w);
        func_08890DE8(D_08A631A8, 0x10, 0x10);
        for (i = 0, x = 0xD4; i < 4; i++, x += 16) {
            func_08891474(D_08A631A8, x, 0x80, D_09A6E648_arcade_task, this->unkF5[i]);
        }
        uv = (s16 *)D_08939904;
        func_0882C7B4(D_089CBBEC, this->unkF0 * 16 + 0xD1, 0x70, uv[2], uv[3],
                      0, 0xC0, 0x40, 0xFF, 0x9D, 0);
        func_0882C7B4(D_089CBBEC, this->unkF0 * 16 + 0xD1, 0x90, uv[2], uv[3],
                      0, 0xC0, 0x40, 0xFF, 0x9D, 4);
    }
}
