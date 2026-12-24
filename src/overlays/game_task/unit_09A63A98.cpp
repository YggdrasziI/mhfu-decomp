/* unit_09A63A98: 0x09A63A98-0x09A646F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63A98_game_task.
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Mgr {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual s32 v_4(u16);
};

typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    s32 w0;
    s32 state;
    u16 h8;
    u16 padA;
    u16 hC;
    u16 padE;
    s32 w10;
    u32 flags;
    char pad18;
    u8 b19;
    u8 b1A;
    char pad1B;
    u16 h1C;
    u16 h1E;
    char pad20[0xA];
    s16 h2A;
} Task;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Mgr *D_089CC434;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A62D94 *D_08A62D94;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern Pair D_09CE4848[];

extern s32 func_088C6AD4(Unk09A4F060 *);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern s32 func_08882C90(Unk08A62D8C *, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08882EA0(Unk08A62D8C *, s32, u16, s32, s32);
extern s32 func_08881458(Unk08A62D8C *, s32, s32, s32, s32, s32);
extern s32 func_088819D0(Unk08A62D8C *);
extern void func_088817E8(Unk08A62D8C *, s32, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08882E24(Unk08A62D8C *, s32, u16, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern s32 func_08886048(Unk08A62D90 *);
extern s32 func_0888617C(Unk08A62D90 *, s32);
extern u16 func_0888670C(Unk08A62D94 *, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_09A64C20_game_task(Task *);
extern void func_09A64EB0_game_task(Task *, u16);
extern void func_09A647C0_game_task(Task *);
extern void func_09A65018_game_task(Task *, u16);
extern u16 func_09A648F0_game_task(Task *);
extern u16 func_09A650D8_game_task(Task *);

void func_09A63A98_game_task(Task *o) {
    s32 r;
    u32 flags;

    if (D_09A4F06C->unk88 == 1) {
        return;
    }
    o->b19 = func_088C6AD4(D_09A4F060);
    if (o->state < 15) {
        r = func_0886A30C(D_08A62C7C, 1);
        if (r != 0) {
            if (r == 1) {
                flags = D_08A62C7C->unk28;
                if ((flags & 2) || (flags & 0x10) || (flags & 0x80004) == 0x80004) {
                    o->state = 15;
                    o->w0 = 0x50;
                } else {
                    func_08882B58(D_08A62D8C, 0, 0xF);
                    o->state = 0x10;
                }
            } else {
                func_08882B58(D_08A62D8C, 0, 0xF);
                o->state = 0x12;
            }
        }
    }

    switch (o->state) {
    case 0:
        if (func_09A64C20_game_task(o) != 0) {
            o->state = 4;
            func_08882B58(D_08A62D8C, 0, 0xF);
        } else if (o->b19 != o->b1A && D_089CC438->unk422 == 0) {
            o->state = 1;
            func_08882B58(D_08A62D8C, 0, 0xF);
            func_09A64EB0_game_task(o, D_089CC438->unk6AF0E);
        }
        break;
    case 1:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_09A647C0_game_task(o);
            func_08882EA0(D_08A62D8C, 0, o->hC, 0xF, o->w10);
            flags = o->flags;
            if (flags & 0x80) {
                o->state = 0;
            } else {
                switch (D_089CC438->unk6AF0E) {
                case 1:
                    if (!(flags & 4)) {
                        o->state = 2;
                    } else {
                        o->state = 0;
                    }
                    break;
                case 0x10:
                case 0x97:
                    if (!(flags & 0x40)) {
                        o->state = 2;
                    } else {
                        o->state = 0;
                    }
                    break;
                default:
                    o->state = 0;
                    break;
                }
            }
        }
        break;
    case 2:
        flags = o->flags;
        if (!(flags & 4)) {
            o->hC = D_09CE4848[D_09A4F060->unk288].a;
            func_08881458(D_08A62D8C, 0x12, o->hC, 0xFFFF, 0xFFFF, 2);
            o->flags |= 4;
        } else if (!(flags & 8)) {
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x13, o->h1C, 0xFFFF, 0xFFFF, 2);
            o->flags |= 8;
        } else if (!(flags & 0x40)) {
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x14, o->h1E, 0xFFFF, 0xFFFF, 2);
            o->flags |= 0x40;
        }
        o->state = 3;
        break;
    case 3:
        if ((u8)func_088819D0(D_08A62D8C) == 0) {
            o->state = 0;
        }
        break;
    case 4:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_08882EA0(D_08A62D8C, 0, 0x18FE, 5,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->h8 = 0x18FE;
            o->w0 = 0x96;
            o->state = 5;
        }
        break;
    case 5:
        if (o->w0 == 0) {
            r = func_09A64C20_game_task(o);
            if (r == 0) {
                o->state = 10;
                func_08882B58(D_08A62D8C, 0, 0xF);
            }
            if (r == 2) {
                o->state = 6;
            }
        }
        break;
    case 6:
        if ((u8)func_088819D0(D_08A62D8C) == 0) {
            o->hC = func_09A648F0_game_task(o);
            func_088817E8(D_08A62D8C, 0x12, D_089CC434->v_4(o->hC));
            func_088812B4(D_08A62D8C, 0x12, o->hC, 1, 2);
            o->state = 7;
        }
        break;
    case 7:
        if ((u8)func_088819D0(D_08A62D8C) == 0) {
            func_08882B58(D_08A62D8C, 0, 0xF);
            o->state = 8;
        }
        break;
    case 8:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_08882E24(D_08A62D8C, 0, o->hC,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->h8 = o->hC;
            o->w0 = 0x96;
            o->state = 9;
        }
        break;
    case 9:
        if (o->w0 == 0) {
            if (func_09A64C20_game_task(o) == 0) {
                func_08882B58(D_08A62D8C, 0, 0xF);
                o->state = 10;
            }
        }
        break;
    case 10:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0 && (u8)func_088819D0(D_08A62D8C) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_09A647C0_game_task(o);
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x12, func_09A650D8_game_task(o), 0xFFFF, 0xFFFF, 2);
            o->state = 11;
        }
        break;
    case 11:
        func_09A65018_game_task(o, D_089CC438->unk6AF0E);
        flags = o->flags;
        if (!(flags & 0x10)) {
            if ((u8)func_088819D0(D_08A62D8C) == 0) {
                if (o->h1C != 0xFFFF) {
                    o->flags |= 0x10;
                    func_08881458(D_08A62D8C, 0x13, o->h1C, 0xFFFF, 0xFFFF, 2);
                } else {
                    o->state = 0;
                }
            }
        } else if (!(flags & 0x20)) {
            if ((u8)func_088819D0(D_08A62D8C) == 0) {
                func_08881458(D_08A62D8C, 0x14, o->h1E, 0xFFFF, 0xFFFF, 2);
                o->flags |= 0x20;
            }
        } else {
            if ((u8)func_08881970(D_08A62D8C) == 0) {
                o->flags ^= 0x10;
                o->flags ^= 0x20;
                o->state = 0;
            }
        }
        if (o->state == 0) {
            if ((u8)func_0888617C(D_08A62D90, func_08886048(D_08A62D90)) == 1) {
                func_08882E24(D_08A62D8C, 0, o->hC, o->w10);
            } else {
                func_08882EA0(D_08A62D8C, 0, o->hC, 4, o->w10);
            }
            o->h8 = o->hC;
        }
        break;
    case 12:
        func_08882B58(D_08A62D8C, 0, 4);
        o->state = 13;
        break;
    case 13:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882E24(D_08A62D8C, 0, 0x18FC, 0x7F);
            o->h8 = 0x18FC;
            o->state = 14;
        }
        break;
    case 14:
        break;
    case 15:
        if (o->w0 == 0) {
            func_08882B58(D_08A62D8C, 0, 0xF);
            o->state = 16;
        }
        break;
    case 16:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882E24(D_08A62D8C, 0, 0x18FB,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->h8 = 0x18FB;
            o->state = 17;
        }
        break;
    case 17:
        if (func_0886A30C(D_08A62C7C, 1) == -1) {
            func_08882E24(D_08A62D8C, 0, 0x18FD, 0x7F);
            o->h8 = 0x18FD;
            o->state = 19;
        }
        break;
    case 18:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882E24(D_08A62D8C, 0, 0x18FD, 0x7F);
            o->h8 = 0x18FD;
            o->state = 19;
        }
        break;
    case 19:
        if (func_0886A30C(D_08A62C7C, 1) == 1) {
            func_08882E24(D_08A62D8C, 0, 0x18FB,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->h8 = 0x18FB;
            o->state = 17;
        }
        break;
    case 20:
        if (func_0888670C(D_08A62D94, 0x12) == 0x197D) {
            func_08882E24(D_08A62D8C, 0, D_08A62D90->unk28,
                          ((u16 *)D_09CE4848)[D_09A4F060->unk288 * 2 + 1]);
            o->state = 0;
        } else {
            func_08882F58(D_08A62D8C, 0);
            func_09A647C0_game_task(o);
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x12, func_09A650D8_game_task(o), 0xFFFF, 0xFFFF, 2);
            o->state = 11;
        }
        break;
    }

    if (o->flags & 0x200) {
        if (o->h2A > 0) {
            o->h2A--;
        }
        if (o->h2A == 0) {
            if (o->state >= 4) {
                func_08882C24(D_08A62D8C, 0, 0xF, 0x7F);
            } else {
                func_08882C24(D_08A62D8C, 0, 0xF, o->w10);
            }
            o->flags &= ~0x200;
        }
    }
    if (o->flags & 0x400) {
        if (func_0884FA5C(D_089CC438, 1) == 1) {
            if (o->state >= 4) {
                func_08882C24(D_08A62D8C, 0, 0xF, 0x7F);
            } else {
                func_08882C24(D_08A62D8C, 0, 0xF, o->w10);
            }
            o->flags &= ~0x400;
        }
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 &&
        func_0884FA5C(D_089CC438, 0) == 1 &&
        func_088855C4(D_08A62D8C, 6, 0xE0, 1) != 0) {
        func_08885494(D_08A62D8C, 6, 0xE0, 1, 0);
    }
}

}
