/* unit_09A9A208: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A9A208_game_task.
 */
#include "unk_result.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Obj {
    s32 vt;
    char pad4[0x1E2];
    u16 f1E6;
    char pad1E8[0x138];
    u16 f320;
    u16 f322;
    char pad324[0xEC];
    u32 f410;
    s32 f414;
    char pad418[0x68];
    u32 f480;
    u32 f484;
    char pad488[0x16];
    u16 f49E;
    char pad4A0[0xBA];
    s16 f55A;
    char pad55C[0xB8];
    u32 f614;
    char pad618[0x18];
    s16 f630;
    char pad632[0xAEA];
    u32 f111C;
    s32 f1120;
    char pad1124[0x14];
    u16 f1138;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk089CBBEC *D_089CBBEC;
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern u16 func_09A99FD0_game_task(Obj *);
extern void func_09A8B478_game_task(Obj *);
extern u8 func_08865CB8(Obj *, s32, s32);
extern s32 func_08865C88(Obj *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u16 func_09AA6A18_game_task(Obj *, char *, u8 *, u8 *);
extern s32 func_0886C914(Unk08A62C7C *, Obj *);
extern s32 func_08872F0C(Unk08A62C7C *);
extern s32 func_088966C0(Unk089CBBEC *, u16);
extern s32 func_08874AB0(Unk08A62CB4 *);
extern s16 func_088D72A4(Obj *, u16, s16, u8);
extern s32 func_09AA6B88_game_task(Obj *);
extern s32 func_09AA6C70_game_task(Obj *);
extern void func_09AA83D8_game_task(Obj *, s32);

static inline u8 flag_a(Obj *p) {
    u32 f = p->f484;
    if ((s32)((p->f410 & 8) != 0) == 0 && (f & 0x8000) && !(p->f480 & 0x100)) return 1;
    return 0;
}
static inline u8 flag_b(Obj *p) {
    u32 f = p->f480;
    if ((s32)((p->f410 & 8) != 0) == 0) {
        if (f & 0x200) return 1;
    }
    return 0;
}
static inline u8 flag_c(Obj *p) {
    u32 f = p->f484;
    if ((s32)((p->f410 & 8) != 0) == 0) {
        if (f & 0x2000) return 1;
    }
    return 0;
}

void func_09A9A208_game_task(Obj *p, s32 a1) {
    u8 done;
    u8 hb[4];
    char buf[0x1C];

    if ((s32)(p->f1E6 == D_089CC438->unk28) != 0) {
        switch (D_089CC438->unk2E) {
        case 4:
            if ((s32)((p->f614 & 0x2000) != 0) == 0) {
                func_09A67778_game_task(p, 4, 2, 0);
                return;
            }
            break;
        case 6:
        case 5:
            func_09A67778_game_task(p, 4, 3, 0);
            return;
        case 7:
            func_09A67778_game_task(p, 4, 6, 0);
            return;
        case 8:
            func_09A67778_game_task(p, 4, 5, 0);
            return;
        }
        if (func_09A99FD0_game_task(p) == 0xFFFF) {
            func_09A67778_game_task(p, 5, 3, 0);
            return;
        }
        if (p->f49E >= 0x28) {
            func_09A8B478_game_task(p);
            if (flag_b(p) == 1 && p->f630 == 0) {
                if ((u8)func_08865CB8(p, 5, 2) == 0) {
                    func_09A67778_game_task(p, 5, 2, 0);
                }
            } else {
                if ((u8)func_08865CB8(p, 5, 1) == 0 && p->f630 == 0) {
                    func_09A67778_game_task(p, 5, 1, 0);
                }
            }
        } else if (func_08865C88(p, 0x2001200) != 0) {
            if ((s16)a1 != 1 || p->f414 == 0) {
                func_09A67778_game_task(p, 5, 0, 0);
            }
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) return;
        if (p->f484 & 0x4000) {
            if (p->f49E >= 0x55) {
                if (p->f55A >= 0x4B) {
                    func_09A67778_game_task(p, 0, 0x1C, 4);
                }
            } else {
                func_09A67778_game_task(p, 0, 8, 0);
            }
            return;
        }
        if (p->f1120 == 2) {
            func_09A67778_game_task(p, 0, 4, 0);
            return;
        }
        if (flag_a(p) == 1) {
            if ((s32)((p->f614 & 1) != 0) == 0) {
                func_09A67778_game_task(p, 5, 3, 0);
            }
        }
        done = 0;
        if (flag_c(p) == 1) {
            switch ((u16)func_09AA6A18_game_task(p, buf, &hb[0], &hb[3])) {
            case 0x21:
                if ((u8)func_0886C914(D_08A62C7C, p) == 1) {
                    p->f111C |= 0x80;
                    if ((u8)func_08872F0C(D_08A62C7C) == 1 && (u8)func_088966C0(D_089CBBEC, 0xF) == 1) {
                        if (func_09A99FD0_game_task(p) == 0xFFFF) {
                            func_09A67778_game_task(p, 5, 10, 0);
                        } else {
                            func_09A67778_game_task(p, 5, 14, 0);
                        }
                        done = 1;
                        break;
                    }
                }
                if (func_08874AB0(D_08A62CB4) == 0) {
                    if (func_09A99FD0_game_task(p) == 0xFFFF) {
                        func_09A67778_game_task(p, 5, 10, 0);
                        done = 1;
                    } else if (D_08A62C7C->unk28 & 0x10) {
                        if ((s32)((p->f111C & 0x80) != 0) == 1) {
                            func_09A67778_game_task(p, 5, 14, 0);
                            done = 1;
                        }
                    }
                } else {
                    if (func_09A99FD0_game_task(p) == 0xFFFF) {
                        func_09A67778_game_task(p, 5, 13, 0);
                        done = 1;
                    }
                }
                break;
            case 0x22:
                if (func_09A99FD0_game_task(p) == 0x36A) {
                    p->f1138 = 0;
                    func_088D72A4(p, 0x36A, -10, 0);
                    p->f320 = *(u16 *)&hb[0];
                    p->f322 = hb[3];
                    func_09A67778_game_task(p, 0, 0x37, 0x20);
                    done = 1;
                }
                break;
            default:
                if ((u8)func_09AA6B88_game_task(p)) {
                    func_09A67778_game_task(p, 5, 11, 0);
                    done = 1;
                } else if ((u8)func_09AA6C70_game_task(p) == 1) {
                    func_09A67778_game_task(p, 5, 12, 0);
                    done = 1;
                }
                break;
            }
        }
        if (done != 1) {
            func_09AA83D8_game_task(p, 0);
        }
    }
}

}
