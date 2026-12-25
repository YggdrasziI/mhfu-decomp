/* unit_09A9A208: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A9A208_game_task.
 */
#include "unk_objects.h"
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

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk089CBBEC *D_089CBBEC;
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern u16 func_09A99FD0_game_task(Unk09A652A0 *);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern s32 func_08865C88(Unk09A652A0 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u16 func_09AA6A18_game_task(Unk09A652A0 *, char *, u8 *, u8 *);
extern s32 func_0886C914(Unk08A62C7C *, Unk09A652A0 *);
extern s32 func_08872F0C(Unk08A62C7C *);
extern s32 func_088966C0(Unk089CBBEC *, u16);
extern s32 func_08874AB0(Unk08A62CB4 *);
extern s16 func_088D72A4(Unk09A652A0 *, u16, s16, u8);
extern s32 func_09AA6B88_game_task(Unk09A652A0 *);
extern s32 func_09AA6C70_game_task(Unk09A652A0 *);
extern void func_09AA83D8_game_task(Unk09A652A0 *, s32);

static inline u8 flag_a(Unk09A652A0 *p) {
    u32 f = p->unk484;
    if ((s32)((p->unk410 & 8) != 0) == 0 && (f & 0x8000) && !(*(u32 *)&p->unk480 & 0x100)) return 1;
    return 0;
}
static inline u8 flag_b(Unk09A652A0 *p) {
    u32 f = *(u32 *)&p->unk480;
    if ((s32)((p->unk410 & 8) != 0) == 0) {
        if (f & 0x200) return 1;
    }
    return 0;
}
static inline u8 flag_c(Unk09A652A0 *p) {
    u32 f = p->unk484;
    if ((s32)((p->unk410 & 8) != 0) == 0) {
        if (f & 0x2000) return 1;
    }
    return 0;
}

void func_09A9A208_game_task(Unk09A652A0 *p, s32 a1) {
    u8 done;
    u8 hb[4];
    char buf[0x1C];

    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0) {
        switch (D_089CC438->unk2E) {
        case 4:
            if ((s32)((p->unk614 & 0x2000) != 0) == 0) {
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
        if (p->unk49E >= 0x28) {
            func_09A8B478_game_task(p);
            if (flag_b(p) == 1 && p->unk630 == 0) {
                if ((u8)func_08865CB8(p, 5, 2) == 0) {
                    func_09A67778_game_task(p, 5, 2, 0);
                }
            } else {
                if ((u8)func_08865CB8(p, 5, 1) == 0 && p->unk630 == 0) {
                    func_09A67778_game_task(p, 5, 1, 0);
                }
            }
        } else if (func_08865C88(p, 0x2001200) != 0) {
            if ((s16)a1 != 1 || p->unk414 == 0) {
                func_09A67778_game_task(p, 5, 0, 0);
            }
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) return;
        if (p->unk484 & 0x4000) {
            if (p->unk49E >= 0x55) {
                if (p->unk55A >= 0x4B) {
                    func_09A67778_game_task(p, 0, 0x1C, 4);
                }
            } else {
                func_09A67778_game_task(p, 0, 8, 0);
            }
            return;
        }
        if (p->unk1120 == 2) {
            func_09A67778_game_task(p, 0, 4, 0);
            return;
        }
        if (flag_a(p) == 1) {
            if ((s32)((p->unk614 & 1) != 0) == 0) {
                func_09A67778_game_task(p, 5, 3, 0);
            }
        }
        done = 0;
        if (flag_c(p) == 1) {
            switch ((u16)func_09AA6A18_game_task(p, buf, &hb[0], &hb[3])) {
            case 0x21:
                if ((u8)func_0886C914(D_08A62C7C, p) == 1) {
                    p->unk111C |= 0x80;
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
                        if ((s32)((p->unk111C & 0x80) != 0) == 1) {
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
                    p->unk1138 = 0;
                    func_088D72A4(p, 0x36A, -10, 0);
                    p->unk320 = *(u16 *)&hb[0];
                    p->unk322 = hb[3];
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
