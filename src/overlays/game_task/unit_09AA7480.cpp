/* unit_09AA7480: 0x09AA7480-0x09AA826C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA7480_game_task.
 * C++ for the virtual call (slot 0xA0) on (VA0 *)D_09A4F060->unk0.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct VA0 {virtual s32 v08(); virtual s32 v0C(); virtual s32 v10(); virtual s32 v14(); virtual s32 v18(); virtual s32 v1C(); virtual s32 v20(); virtual s32 v24(); virtual s32 v28(); virtual s32 v2C(); virtual s32 v30(); virtual s32 v34(); virtual s32 v38(); virtual s32 v3C(); virtual s32 v40(); virtual s32 v44(); virtual s32 v48(); virtual s32 v4C(); virtual s32 v50(); virtual s32 v54(); virtual s32 v58(); virtual s32 v5C(); virtual s32 v60(); virtual s32 v64(); virtual s32 v68(); virtual s32 v6C(); virtual s32 v70(); virtual s32 v74(); virtual s32 v78(); virtual s32 v7C(); virtual s32 v80(); virtual s32 v84(); virtual s32 v88(); virtual s32 v8C(); virtual s32 v90(); virtual s32 v94(); virtual s32 v98(); virtual s32 v9C(); virtual s32 vA0(); };

struct Obj {
    s32 vt;
    char pad4[0x1E2];
    u16 f1E6;
    char pad1E8[0x98];
    u8 f280;
    char pad281[0x9F];
    u16 f320;
    u16 f322;
    char pad324[0x2CA];
    u8 f5EE;
    char pad5EF[4];
    u8 f5F3;
    char pad5F4[0x54];
    u16 f648;
    char pad64A[6];
    f32 f650;
    f32 f654;
    f32 f658;
    char pad65C[0x38];
    u16 f694;
};

struct Entry {
    u16 id;
    s16 n;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62D8C;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09A1DAEC;
extern Unk09A4F060 *D_09A4F060;

extern Entry *func_08856884(Unk089CC438 *, s32);
extern void func_09AA8270_game_task(Obj *, s32);
extern u8 func_09A6F308_game_task(Obj *);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern u8 func_09A70210_game_task(Obj *);
extern s32 func_08865C88(Obj *, s32);
extern u8 func_08869504(Unk08A62C7C *);
extern u8 func_09A6F138_game_task(Obj *);
extern void func_09AA82F0_game_task(Obj *, u16);
extern u8 func_09A6F2E0_game_task(Obj *);
extern u8 func_08852A44(Unk089CC438 *);
extern s32 func_09A6F098_game_task(Obj *, u8);
extern s32 func_09A6F310_game_task(Obj *, u8);
extern u8 func_09A6F278_game_task(Obj *, s32);
extern s32 func_09A6EDE0_game_task(Obj *);
extern u16 func_09AA6A18_game_task(Obj *, f32 *, u16 *, u8 *);
extern s32 func_08872E2C(Unk08A62C7C *, s32);
extern u8 func_09A6FCE0_game_task(Obj *);
extern u16 func_09AACFC8_game_task(Obj *);
extern void func_088AB6D0(s32, s32, void *);
extern void func_088D64E0(Obj *, s32);
extern u8 func_09A6EE30_game_task(Obj *);
extern u8 func_088DA168(Obj *);

#define SND(n) func_08883988(D_08A62D8C, 0, (n), 0, 0, 0, 0, 0, 0)

void func_09AA7480_game_task(Obj *p, s32 a1) {
    u8 msg[8];
    f32 pos[5];
    u16 h;
    u8 b;
    Entry *e;
    u16 r;

    if ((s32)(p->f1E6 == D_089CC438->unk28) == 0) {
        return;
    }
    e = func_08856884(D_089CC438, p->f648);
    if (e->n <= 0) {
        func_09AA8270_game_task(p, a1);
        return;
    }
    if ((u8)a1 == 2) {
        switch (e->id) {
        case 0x5A:
            if (func_09A6F308_game_task(p) == 1) {
                p->f694 = e->id;
                func_09A67778_game_task(p, 0, 0x6F, 0xC);
            } else {
                SND(0x15);
            }
            break;
        default:
            SND(0x15);
            break;
        }
        return;
    }
    switch (e->id) {
    case 0xD:
    case 0xE:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0xB7:
    case 0xC1:
    case 0x361:
    case 0xB5:
        if ((u8)func_09A70210_game_task(p) == 1) {
            func_09AA8270_game_task(p, a1);
            return;
        }
    }
    switch (e->id) {
    case 0x46:
    case 0x45:
        p->f694 = e->id;
        if (func_08865C88(p, 0x2000600) == 0) {
            func_09A67778_game_task(p, 0, 0xB, 0xC);
        } else {
            func_09A67778_game_task(p, 0, 0xE, 0xC);
        }
        break;
    case 0x47:
    case 0x49:
        p->f694 = e->id;
        func_09A67778_game_task(p, 0, 0xB, 0xC);
        break;
    case 0x48:
        if (func_08869504(D_08A62C7C) == 1) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x72, 0xC);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x41:
    case 0x365:
    case 0x40:
    case 0xC8:
    case 0x42:
    case 0x3A:
    case 0x3B:
    case 0x3C:
    case 0x3D:
    case 0x39:
    case 0x4A:
    case 0x3E:
        p->f694 = e->id;
        func_09A67778_game_task(p, 0, 0xE, 0xC);
        break;
    case 0x54:
    case 0x55:
    case 0x58:
    case 0x59:
        if ((u8)func_09A6F138_game_task(p) == 1) {
            func_09AA82F0_game_task(p, e->id);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x50:
        if ((u8)func_09A6F2E0_game_task(p) == 1) {
            func_09AA82F0_game_task(p, e->id);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x2B:
    case 0x2C:
    case 0x2E:
    case 0x2D:
        if (func_08852A44(D_089CC438) == 1) {
            func_09AA82F0_game_task(p, e->id);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x56:
    case 0x57:
    case 0x368:
    case 0x5C:
        if ((u8)func_09A6F098_game_task(p, 1) == 1) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x6F, 0xC);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x5B:
        if ((u8)func_09A6F310_game_task(p, 1) == 1) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x6F, 0xC);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x4F:
    case 0x364:
        if (func_09A6F278_game_task(p, 1) == 1) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x2E, 0xC);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x4E:
    case 0x367:
        if ((s16)func_09A6EDE0_game_task(p) >= 0) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x2E, 0xC);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x88:
    case 0x89:
    case 0x8A:
    case 0x8B:
    case 0x8C:
    case 0x8D:
    case 0x8E:
    case 0x8F:
        if ((u16)func_09AA6A18_game_task(p, pos, &h, &b) == 0x17) {
            p->f694 = e->id;
            p->f320 = h;
            func_09A67778_game_task(p, 0, 0x4F, 0);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x4EC:
        if ((u16)func_09AA6A18_game_task(p, pos, &h, &b) == 0x24 && (u8)func_08872E2C(D_08A62C7C, 0) == 0) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x2E, 0xC);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x369:
        r = func_09AA6A18_game_task(p, pos, &h, &b);
        if ((u32)(r - 0x1F) < 2 && func_09A6FCE0_game_task(p) == 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
                msg[1] = func_09AACFC8_game_task(p);
                func_088AB6D0(D_09A1DAEC, 3, msg);
                func_09A67778_game_task(p, 0, 0x7F, 0);
                p->f5EE = D_089CC438->unk420;
            } else {
                p->f650 = pos[0];
                p->f654 = pos[1];
                p->f658 = pos[2];
                p->f320 = h;
                func_088D64E0(p, 0x14);
                p->f322 = b;
                func_09A67778_game_task(p, 0, 0x36, 0x20);
            }
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0xA3:
    case 0xB:
    case 0x1E:
    case 0x7:
    case 0x8:
    case 0x360:
    case 0x9:
    case 0xA:
    case 0x1F:
    case 0x366:
    case 0x20:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x361:
    case 0xFB:
    case 0xA4:
    case 0xB4:
    case 0xBA:
    case 0xBB:
    case 0x15:
    case 0x16:
    case 0x25:
    case 0x18:
    case 0xC:
    case 0xB7:
    case 0x11:
    case 0x14:
    case 0x22:
    case 0xB5:
    case 0xC1:
        if (func_09A6EE30_game_task(p) == 0) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x58, 0);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x362:
    case 0x97:
    case 0x98:
        if (func_088DA168(p) == 1) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x4C, 0);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x99:
    case 0x363:
    case 0xE5:
        if (p->f5F3 != 1) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x61, 0);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x9C:
        p->f694 = e->id;
        func_09A67778_game_task(p, 0, 0x5E, 0);
        break;
    case 0x9D:
    case 0x9E:
    case 0x9F:
    case 0xA0:
        p->f694 = e->id;
        func_09A67778_game_task(p, 0, 0x62, 0);
        break;
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0xE6:
    case 0xED:
    case 0xEE:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x4CB:
        if (func_09A6EE30_game_task(p) == 0) {
            p->f694 = e->id;
            func_09A67778_game_task(p, 0, 0x5A, 0);
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    case 0x9A:
        if ((u8)((VA0 *)D_09A4F060->unk0)->vA0() == 1) {
            if (p->f280 == 1) {
                func_09A67778_game_task(p, 0, 0x66, 0);
            } else {
                func_09A67778_game_task(p, 0, 0x65, 0);
            }
        } else {
            func_09AA8270_game_task(p, a1);
        }
        break;
    default:
        func_09AA8270_game_task(p, a1);
        break;
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x4C9:
    case 0x4CA:
        break;
    }
}

}
