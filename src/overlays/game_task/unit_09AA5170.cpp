/* unit_09AA5170: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5170_game_task.
 */
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16); virtual void vfunc_6C(u16, s32, s32);
    char pad4[0x1E0 - 0x4];
    u8 b1E0;                /* 0x1E0 */
    char pad1E1[0x5];
    u16 h1E6;               /* 0x1E6 */
    u8 b1E8;                /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;               /* 0x1F4 */
    char pad1F8[0x299 - 0x1F8];
    u8 b299;                /* 0x299 */
    char pad29A[0x29C - 0x29A];
    u8 b29C;                /* 0x29C */
    char pad29D[0x2C0 - 0x29D];
    s32 w2C0;               /* 0x2C0 */
    char pad2C4[0x320 - 0x2C4];
    u16 h320;               /* 0x320 */
    char pad322[0x410 - 0x322];
    u32 w410;               /* 0x410 */
    char pad414[0x440 - 0x414];
    s16 h440;               /* 0x440 */
    char pad442[0x480 - 0x442];
    u32 w480;               /* 0x480 */
    u32 w484;               /* 0x484 */
    char pad488[0x49E - 0x488];
    u16 h49E;               /* 0x49E */
    char pad4A0[0x55A - 0x4A0];
    s16 h55A;               /* 0x55A */
    char pad55C[0x565 - 0x55C];
    u8 b565;                /* 0x565 */
    char pad566[0x614 - 0x566];
    u32 w614;               /* 0x614 */
    char pad618[0x641 - 0x618];
    u8 b641;                /* 0x641 */
    char pad642[0x674 - 0x642];
    u8 b674;                /* 0x674 */
    char pad675[0x111C - 0x675];
    u32 w111C;              /* 0x111C */
    s32 w1120;              /* 0x1120 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern u8 func_09AAD138_game_task(Obj *);
extern s32 func_09AA5EB0_game_task(Obj *);
extern void func_09A8B478_game_task(Obj *);
extern s32 func_09AA6000_game_task(Obj *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_09AA6120_game_task(Obj *);
extern void func_09AA63B0_game_task(Obj *, s32);
extern void func_09AA6D70_game_task(Obj *, s32);
extern void func_09AA7480_game_task(Obj *, s32);
extern s32 func_08865C88(Obj *, s32);
extern void func_088DAA54(Obj *);
extern void func_09AA83D8_game_task(Obj *, s32);
extern s32 func_09AA86C8_game_task(Obj *);
extern void func_09AA8750_game_task(Obj *, s32);
extern u8 func_09AA8858_game_task(Obj *);
extern void func_09AA8868_game_task(Obj *);
extern s32 func_09AA8EC8_game_task(Obj *);
extern u8 func_088D6A54(Obj *, u8);
extern void func_08813188(Unk089CBBE4 *, Obj *);
extern void func_09BA30B0_game_task(Obj *);
extern void func_09BA3FC0_game_task(Obj *, s32);
extern void func_09BA6490_game_task(Obj *);
extern void func_09BA7D98_game_task(Obj *);
extern void func_09BA8D80_game_task(Obj *);
extern void func_09BAAC10_game_task(Obj *);
extern void func_09BADF28_game_task(Obj *);
extern void func_09BB0730_game_task(Obj *);
extern void func_09BB4CC0_game_task(Obj *);
extern void func_09BB69E0_game_task(Obj *);

static inline u8 flag_a(Obj *p) {
    u32 f = p->w484;
    if ((s32)((p->w410 & 8) != 0) == 0 && (f & 0x8000) && !(p->w480 & 0x100)) return 1;
    return 0;
}
static inline u8 flag_c(Obj *p) {
    u32 f = p->w484;
    if ((s32)((p->w410 & 8) != 0) == 0) {
        if (f & 0x2000) return 1;
    }
    return 0;
}
static inline u8 flag_d(Obj *p) {
    u32 f = p->w484;
    if ((s32)((p->w410 & 8) != 0) == 1) {
        if (f & 0x8000) return 1;
    }
    return 0;
}
static inline u8 flag_e(Obj *p, u16 f) {
    if ((s32)((p->w410 & 8) != 0) == 0) {
        if (f & 0x2000) return 1;
    }
    return 0;
}

void func_09AA5170_game_task(Obj *p, s32 mode, s32 a2) {
    s32 s3;
    s32 s4;
    u8 r;
    u8 b;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        if ((s32)(p->h1E6 == D_089CC438->unk28) == 0) {
            return;
        }
    } else if ((s32)(p->h1E6 == D_089CC438->unk28) == 0) {
        p->w614 |= 4;
        return;
    }
    if (D_089CC438->unk2E == 4 && (s32)((p->w614 & 0x2000) != 0) == 0) {
        func_09A67778_game_task(p, 4, 2, 0);
        return;
    }
    p->w614 |= 4;
    if (p->b29C != 0) {
        p->w614 &= ~4;
        if ((u8)func_09AAD138_game_task(p) == 1) {
            p->vfunc_6C(2, 7, 0);
            return;
        }
        if ((u8)func_09AA5EB0_game_task(p) > 0) {
            if (p->b299 != 0x12) {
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
        if (flag_a(p) == 1 && p->b641 == 0 && (s32)((p->w614 & 1) != 0) == 0) {
            func_09AA7480_game_task(p, 2);
            p->b674 |= 1;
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
    if ((s32)((p->w410 & 8) != 0) == 1) {
        r = func_09AA5EB0_game_task(p);
        switch (r) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
            if (p->b299 != 0x24 && p->b299 != 3 && p->b299 != 0x74 && p->b1E0 == 0) {
                p->vfunc_6C(0, 3, 0);
            }
            break;
        }
        if (r != 0 && p->b1E0 != 0 && p->b299 != 0x3B) {
            p->vfunc_6C(0, 0x3B, 0);
        }
        if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
            return;
        }
        if (p->b565 != 0) {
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
        if ((s32)((p->w614 & 0x40) != 0) != 0) {
            p->w614 &= ~4;
            p->w614 |= 8;
            func_09A67778_game_task(p, 0, 0x67, 0x10);
        }
        if ((u8)(p->h440 >= 0x32) != 0) {
            p->w614 &= ~4;
            func_09A67778_game_task(p, 2, 0x13, 0);
            return;
        }
        if ((u8)func_09AA8858_game_task(p) != 0) {
            p->w614 |= 4;
            func_09A67778_game_task(p, 2, 0x1B, 0);
        }
        return;
    }
    r = func_09AA5EB0_game_task(p);
    b = p->b299;
    if (b == 0x2C || b == 0x3F) {
        r = 0;
    }
    switch (r) {
    case 0:
        break;
    case 1:
        if (b != 0x49 && b != 0x24 && p->b1E0 == 0) {
            func_09A8B478_game_task(p);
            p->vfunc_6C(0, 0x49, 0);
        }
        break;
    case 3:
        if (b != 1 && b != 0x3F && b != 0x13 && b != 0x24 && b != 0x1F && p->b1E0 == 0) {
            u32 d;
            func_09A8B478_game_task(p);
            d = (p->h320 + 0x10000 - p->w1F4) & 0xFFFF;
            if (d >= 0x6000 && d <= 0xA000) {
                p->vfunc_6C(0, 0x3F, 0x40);
            } else {
                p->vfunc_6C(0, 1, 0);
            }
        }
        break;
    case 5:
        if (!(s3 & 0x200)) {
            if ((s32)((p->w111C & 0x100) != 0) == 1 && (u16)(p->w2C0 - p->w1F4 + 0x2000) > 0x4000) {
                p->vfunc_6C(0, 0x20, 0);
            } else {
                p->vfunc_6C(0, 0x1F, 0);
            }
            s4 = 1;
        }
        break;
    }
    if (p->b565 != 0) {
        func_088DAA54(p);
    }
    if (r != 0 && p->b1E0 != 0 && p->b299 != 0x3B) {
        p->vfunc_6C(0, 0x3B, 0);
    }
    if ((u8)func_0884FA5C(D_089CC438, 1) == 1) {
        return;
    }
    if (p->w484 & 0x4000) {
        if (mode == 2) {
            p->vfunc_6C(0, 8, 0);
        } else if ((p->h49E >= 0x55 && r != 0) || (s3 & 0x2000655)) {
            if (p->h55A >= 0x4B) {
                p->vfunc_6C(0, 0x1C, 4);
            }
        } else {
            p->vfunc_6C(0, 8, 0);
        }
    }
    if (flag_a(p) == 1 && p->b641 == 0 && (s32)((p->w614 & 1) != 0) == 0) {
        func_09AA6D70_game_task(p, 2);
        func_09AA7480_game_task(p, 0);
        p->b674 |= 1;
    }
    if (flag_e(p, (u8)s4 == 0 ? (u16)p->w484 : (u16)p->w480) == 1) {
        func_09AA8868_game_task(p);
    }
    if (p->w484 & 1) {
        p->vfunc_6C(1, 0x63, 4);
    }
    if (p->w1120 == 1) {
        if ((u8)func_09AA6120_game_task(p) == 0) {
            func_09AA63B0_game_task(p, 0);
            func_09AA6D70_game_task(p, 0);
        }
    } else if ((s32)((p->w614 & 0x40) != 0) != 0) {
        p->w614 &= ~4;
        p->w614 |= 8;
        func_09A67778_game_task(p, 0, 0x67, 0x10);
    }
    func_09AA83D8_game_task(p, 0);
    if (p->w1120 == 2) {
        if (!(s3 & 0x2000600)) {
            u8 k = p->b1E8;
            if (k == 1 || k == 5) {
                func_09BA3FC0_game_task(p, 0);
            } else if ((p->w480 & 0x200) != 0x200 || k == 10) {
                p->vfunc_6C(0, 4, 0);
            }
        } else {
            switch (p->b1E8) {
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
        p->w614 &= ~4;
        p->vfunc_6C(0, 0x3E, 0);
        func_08813188(D_089CBBE4, p);
    }
    if ((u8)(p->h440 >= 0x32) != 0) {
        p->w614 &= ~4;
        func_09A67778_game_task(p, 2, 0x13, 0);
        return;
    }
    if ((u8)func_09AA8858_game_task(p) != 0) {
        p->w614 |= 4;
        func_09A67778_game_task(p, 2, 0x1B, 0);
    }
}

}
