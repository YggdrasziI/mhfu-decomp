/* unit_09AA5170: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5170_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern u8 func_09AAD138_game_task(Unk09A652A0 *);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern s32 func_09AA6000_game_task(Unk09A652A0 *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_09AA6120_game_task(Unk09A652A0 *);
extern void func_09AA63B0_game_task(Unk09A652A0 *, s32);
extern void func_09AA6D70_game_task(Unk09A652A0 *, s32);
extern void func_09AA7480_game_task(Unk09A652A0 *, s32);
extern s32 func_08865C88(Unk09A652A0 *, s32);
extern void func_088DAA54(Unk09A652A0 *);
extern void func_09AA83D8_game_task(Unk09A652A0 *, s32);
extern s32 func_09AA86C8_game_task(Unk09A652A0 *);
extern void func_09AA8750_game_task(Unk09A652A0 *, s32);
extern u8 func_09AA8858_game_task(Unk09A652A0 *);
extern void func_09AA8868_game_task(Unk09A652A0 *);
extern s32 func_09AA8EC8_game_task(Unk09A652A0 *);
extern u8 func_088D6A54(Unk09A652A0 *, u8);
extern void func_08813188(Unk089CBBE4 *, Unk09A652A0 *);
extern void func_09BA30B0_game_task(Unk09A652A0 *);
extern void func_09BA3FC0_game_task(Unk09A652A0 *, s32);
extern void func_09BA6490_game_task(Unk09A652A0 *);
extern void func_09BA7D98_game_task(Unk09A652A0 *);
extern void func_09BA8D80_game_task(Unk09A652A0 *);
extern void func_09BAAC10_game_task(Unk09A652A0 *);
extern void func_09BADF28_game_task(Unk09A652A0 *);
extern void func_09BB0730_game_task(Unk09A652A0 *);
extern void func_09BB4CC0_game_task(Unk09A652A0 *);
extern void func_09BB69E0_game_task(Unk09A652A0 *);

static inline u8 flag_a(Unk09A652A0 *p) {
    u32 f = p->unk484;
    if ((s32)((p->unk410 & 8) != 0) == 0 && (f & 0x8000) && !(*(u32 *)&p->unk480 & 0x100)) return 1;
    return 0;
}
static inline u8 flag_c(Unk09A652A0 *p) {
    u32 f = p->unk484;
    if ((s32)((p->unk410 & 8) != 0) == 0) {
        if (f & 0x2000) return 1;
    }
    return 0;
}
static inline u8 flag_d(Unk09A652A0 *p) {
    u32 f = p->unk484;
    if ((s32)((p->unk410 & 8) != 0) == 1) {
        if (f & 0x8000) return 1;
    }
    return 0;
}
static inline u8 flag_e(Unk09A652A0 *p, u16 f) {
    if ((s32)((p->unk410 & 8) != 0) == 0) {
        if (f & 0x2000) return 1;
    }
    return 0;
}

void func_09AA5170_game_task(Unk09A652A0 *p, s32 mode, s32 a2) {
    s32 s3;
    s32 s4;
    u8 r;
    u8 b;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
            return;
        }
    } else if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        p->unk614 |= 4;
        return;
    }
    if (D_089CC438->unk2E == 4 && (s32)((p->unk614 & 0x2000) != 0) == 0) {
        func_09A67778_game_task(p, 4, 2, 0);
        return;
    }
    p->unk614 |= 4;
    if (p->unk29C != 0) {
        p->unk614 &= ~4;
        if ((u8)func_09AAD138_game_task(p) == 1) {
            p->vfunc_6C(2, 7, 0);
            return;
        }
        if ((u8)func_09AA5EB0_game_task(p) > 0) {
            if (p->unk299 != 0x12) {
                func_09A8B478_game_task(p);
                p->vfunc_6C(0, 0x12, 0);
            }
        }
        func_09AA6000_game_task(p);
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
            return;
        }
        if (flag_c(p) == 1) {
            if ((u8)func_09AA6120_game_task(p) == 0) {
                func_09AA63B0_game_task(p, 0);
                func_09AA6D70_game_task(p, 0);
            }
        }
        if (flag_a(p) == 1 && p->unk641 == 0 && (s32)((p->unk614 & 1) != 0) == 0) {
            func_09AA7480_game_task(p, 2);
            p->unk674 |= 1;
        }
        return;
    }
    if ((u8)a2 == 0) {
        switch (D_089CC438->unk2E) {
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
    }
    s3 = func_08865C88(p, 0x2001600);
    s4 = 0;
    if ((s32)((p->unk410 & 8) != 0) == 1) {
        r = func_09AA5EB0_game_task(p);
        switch (r) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
            if (p->unk299 != 0x24 && p->unk299 != 3 && p->unk299 != 0x74 && p->unk1E0 == 0) {
                p->vfunc_6C(0, 3, 0);
            }
            break;
        }
        if (r != 0 && p->unk1E0 != 0 && p->unk299 != 0x3B) {
            p->vfunc_6C(0, 0x3B, 0);
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
            return;
        }
        if (p->unk565 != 0) {
            func_088DAA54(p);
        }
        if (flag_d(p)) {
            if (!(s3 & 0x1200)) {
                p->vfunc_6C(0, 5, 0);
            } else {
                p->vfunc_6C(0, 0xA, 0);
            }
        }
        func_09AA83D8_game_task(p, 1);
        if ((u8)func_09AA86C8_game_task(p) == 0) {
            s32 v = 0;
            if (mode == 1) {
                v = 1;
            }
            func_09AA8750_game_task(p, v);
        }
        if ((s32)((p->unk614 & 0x40) != 0) != 0) {
            p->unk614 &= ~4;
            p->unk614 |= 8;
            func_09A67778_game_task(p, 0, 0x67, 0x10);
        }
        if ((u8)(p->unk440 >= 0x32) != 0) {
            p->unk614 &= ~4;
            func_09A67778_game_task(p, 2, 0x13, 0);
            return;
        }
        if ((u8)func_09AA8858_game_task(p) != 0) {
            p->unk614 |= 4;
            func_09A67778_game_task(p, 2, 0x1B, 0);
        }
        return;
    }
    r = func_09AA5EB0_game_task(p);
    b = p->unk299;
    if (b == 0x2C || b == 0x3F) {
        r = 0;
    }
    switch (r) {
    case 0:
        break;
    case 1:
        if (b != 0x49 && b != 0x24 && p->unk1E0 == 0) {
            func_09A8B478_game_task(p);
            p->vfunc_6C(0, 0x49, 0);
        }
        break;
    case 3:
        if (b != 1 && b != 0x3F && b != 0x13 && b != 0x24 && b != 0x1F && p->unk1E0 == 0) {
            u32 d;
            func_09A8B478_game_task(p);
            d = (p->unk320 + 0x10000 - p->unk1F4) & 0xFFFF;
            if (d >= 0x6000 && d <= 0xA000) {
                p->vfunc_6C(0, 0x3F, 0x40);
            } else {
                p->vfunc_6C(0, 1, 0);
            }
        }
        break;
    case 5:
        if (!(s3 & 0x200)) {
            if ((s32)((p->unk111C & 0x100) != 0) == 1 && (u16)(p->unk2C0 - p->unk1F4 + 0x2000) > 0x4000) {
                p->vfunc_6C(0, 0x20, 0);
            } else {
                p->vfunc_6C(0, 0x1F, 0);
            }
            s4 = 1;
        }
        break;
    }
    if (p->unk565 != 0) {
        func_088DAA54(p);
    }
    if (r != 0 && p->unk1E0 != 0 && p->unk299 != 0x3B) {
        p->vfunc_6C(0, 0x3B, 0);
    }
    if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
        return;
    }
    if (p->unk484 & 0x4000) {
        if (mode == 2) {
            p->vfunc_6C(0, 8, 0);
        } else if ((p->unk49E >= 0x55 && r != 0) || (s3 & 0x2000655)) {
            if (p->unk55A >= 0x4B) {
                p->vfunc_6C(0, 0x1C, 4);
            }
        } else {
            p->vfunc_6C(0, 8, 0);
        }
    }
    if (flag_a(p) == 1 && p->unk641 == 0 && (s32)((p->unk614 & 1) != 0) == 0) {
        func_09AA6D70_game_task(p, 2);
        func_09AA7480_game_task(p, 0);
        p->unk674 |= 1;
    }
    if (flag_e(p, (u8)s4 == 0 ? (u16)p->unk484 : (u16)*(u32 *)&p->unk480) == 1) {
        func_09AA8868_game_task(p);
    }
    if (p->unk484 & 1) {
        p->vfunc_6C(1, 0x63, 4);
    }
    if (p->unk1120 == 1) {
        if ((u8)func_09AA6120_game_task(p) == 0) {
            func_09AA63B0_game_task(p, 0);
            func_09AA6D70_game_task(p, 0);
        }
    } else if ((s32)((p->unk614 & 0x40) != 0) != 0) {
        p->unk614 &= ~4;
        p->unk614 |= 8;
        func_09A67778_game_task(p, 0, 0x67, 0x10);
    }
    func_09AA83D8_game_task(p, 0);
    if (p->unk1120 == 2) {
        if (!(s3 & 0x2000600)) {
            u8 k = p->unk1E8;
            if (k == 1 || k == 5) {
                func_09BA3FC0_game_task(p, 0);
            } else if ((*(u32 *)&p->unk480 & 0x200) != 0x200 || k == 10) {
                p->vfunc_6C(0, 4, 0);
            }
        } else {
            switch (p->unk1E8) {
            case 0:
                func_09BA30B0_game_task(p);
                break;
            case 1:
            case 5:
                func_09BA3FC0_game_task(p, 1);
                break;
            case 10:
                func_09BB69E0_game_task(p);
                break;
            case 4:
                func_09BA8D80_game_task(p);
                break;
            case 6:
                func_09BAAC10_game_task(p);
                break;
            case 3:
                func_09BA7D98_game_task(p);
                break;
            case 9:
                func_09BB4CC0_game_task(p);
                break;
            case 2:
                func_09BA6490_game_task(p);
                break;
            case 8:
                func_09BB0730_game_task(p);
                break;
            case 7:
                func_09BADF28_game_task(p);
                break;
            }
        }
    }
    if ((u8)func_09AA8EC8_game_task(p) == 1 && (u8)func_088D6A54(p, 0x1A) == 0) {
        p->unk614 &= ~4;
        p->vfunc_6C(0, 0x3E, 0);
        func_08813188(D_089CBBE4, p);
    }
    if ((u8)(p->unk440 >= 0x32) != 0) {
        p->unk614 &= ~4;
        func_09A67778_game_task(p, 2, 0x13, 0);
        return;
    }
    if ((u8)func_09AA8858_game_task(p) != 0) {
        p->unk614 |= 4;
        func_09A67778_game_task(p, 2, 0x1B, 0);
    }
}

}
