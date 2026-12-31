/* unit_09A63A98: 0x09A63A98-0x09A646F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63A98_game_task.
 */
#include "unk_queue.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_area_tables.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CC434 *D_089CC434;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A62D94 *D_08A62D94;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern Unk09CE4848 D_09CE4848_game_sub[];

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
extern s32 func_09A64C20_game_task(Unk08A62D90 *);
extern void func_09A64EB0_game_task(Unk08A62D90 *, u16);
extern void func_09A647C0_game_task(Unk08A62D90 *);
extern void func_09A65018_game_task(Unk08A62D90 *, u16);
extern u16 func_09A648F0_game_task(Unk08A62D90 *);
extern u16 func_09A650D8_game_task(Unk08A62D90 *);

void func_09A63A98_game_task(Unk08A62D90 *o) {
    s32 r;
    u32 flags;

    if (D_09A4F06C->unk88 == 1) {
        return;
    }
    o->unk19 = func_088C6AD4(D_09A4F060);
    if (o->unk4 < 15) {
        r = func_0886A30C(D_08A62C7C, 1);
        if (r != 0) {
            if (r == 1) {
                flags = D_08A62C7C->unk28;
                if ((flags & 2) || (flags & 0x10) || (flags & 0x80004) == 0x80004) {
                    o->unk4 = 15;
                    o->unk0 = 0x50;
                } else {
                    func_08882B58(D_08A62D8C, 0, 0xF);
                    o->unk4 = 0x10;
                }
            } else {
                func_08882B58(D_08A62D8C, 0, 0xF);
                o->unk4 = 0x12;
            }
        }
    }

    switch (o->unk4) {
    case 0:
        if (func_09A64C20_game_task(o) != 0) {
            o->unk4 = 4;
            func_08882B58(D_08A62D8C, 0, 0xF);
        } else if (o->unk19 != o->unk1A && D_089CC438->unk422 == 0) {
            o->unk4 = 1;
            func_08882B58(D_08A62D8C, 0, 0xF);
            func_09A64EB0_game_task(o, D_089CC438->unk6AF0E);
        }
        break;
    case 1:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_09A647C0_game_task(o);
            func_08882EA0(D_08A62D8C, 0, o->unkC, 0xF, o->unk10);
            flags = o->unk14;
            if (flags & 0x80) {
                o->unk4 = 0;
            } else {
                switch (D_089CC438->unk6AF0E) {
                case 1:
                    if (!(flags & 4)) {
                        o->unk4 = 2;
                    } else {
                        o->unk4 = 0;
                    }
                    break;
                case 0x10:
                case 0x97:
                    if (!(flags & 0x40)) {
                        o->unk4 = 2;
                    } else {
                        o->unk4 = 0;
                    }
                    break;
                default:
                    o->unk4 = 0;
                    break;
                }
            }
        }
        break;
    case 2:
        flags = o->unk14;
        if (!(flags & 4)) {
            o->unkC = D_09CE4848_game_sub[D_09A4F060->unk288].unk0;
            func_08881458(D_08A62D8C, 0x12, o->unkC, 0xFFFF, 0xFFFF, 2);
            o->unk14 |= 4;
        } else if (!(flags & 8)) {
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x13, o->unk1C[0], 0xFFFF, 0xFFFF, 2);
            o->unk14 |= 8;
        } else if (!(flags & 0x40)) {
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x14, o->unk1C[1], 0xFFFF, 0xFFFF, 2);
            o->unk14 |= 0x40;
        }
        o->unk4 = 3;
        break;
    case 3:
        if ((u8)func_088819D0(D_08A62D8C) == 0) {
            o->unk4 = 0;
        }
        break;
    case 4:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_08882EA0(D_08A62D8C, 0, 0x18FE, 5,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->unk8 = 0x18FE;
            o->unk0 = 0x96;
            o->unk4 = 5;
        }
        break;
    case 5:
        if (o->unk0 == 0) {
            r = func_09A64C20_game_task(o);
            if (r == 0) {
                o->unk4 = 10;
                func_08882B58(D_08A62D8C, 0, 0xF);
            }
            if (r == 2) {
                o->unk4 = 6;
            }
        }
        break;
    case 6:
        if ((u8)func_088819D0(D_08A62D8C) == 0) {
            o->unkC = func_09A648F0_game_task(o);
            func_088817E8(D_08A62D8C, 0x12, D_089CC434->vfunc_18(o->unkC));
            func_088812B4(D_08A62D8C, 0x12, o->unkC, 1, 2);
            o->unk4 = 7;
        }
        break;
    case 7:
        if ((u8)func_088819D0(D_08A62D8C) == 0) {
            func_08882B58(D_08A62D8C, 0, 0xF);
            o->unk4 = 8;
        }
        break;
    case 8:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_08882E24(D_08A62D8C, 0, o->unkC,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->unk8 = o->unkC;
            o->unk0 = 0x96;
            o->unk4 = 9;
        }
        break;
    case 9:
        if (o->unk0 == 0) {
            if (func_09A64C20_game_task(o) == 0) {
                func_08882B58(D_08A62D8C, 0, 0xF);
                o->unk4 = 10;
            }
        }
        break;
    case 10:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0 && (u8)func_088819D0(D_08A62D8C) == 0) {
            func_08882F58(D_08A62D8C, 0);
            func_09A647C0_game_task(o);
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x12, func_09A650D8_game_task(o), 0xFFFF, 0xFFFF, 2);
            o->unk4 = 11;
        }
        break;
    case 11:
        func_09A65018_game_task(o, D_089CC438->unk6AF0E);
        flags = o->unk14;
        if (!(flags & 0x10)) {
            if ((u8)func_088819D0(D_08A62D8C) == 0) {
                if (o->unk1C[0] != 0xFFFF) {
                    o->unk14 |= 0x10;
                    func_08881458(D_08A62D8C, 0x13, o->unk1C[0], 0xFFFF, 0xFFFF, 2);
                } else {
                    o->unk4 = 0;
                }
            }
        } else if (!(flags & 0x20)) {
            if ((u8)func_088819D0(D_08A62D8C) == 0) {
                func_08881458(D_08A62D8C, 0x14, o->unk1C[1], 0xFFFF, 0xFFFF, 2);
                o->unk14 |= 0x20;
            }
        } else {
            if ((u8)func_08881970(D_08A62D8C) == 0) {
                o->unk14 ^= 0x10;
                o->unk14 ^= 0x20;
                o->unk4 = 0;
            }
        }
        if (o->unk4 == 0) {
            if ((u8)func_0888617C(D_08A62D90, func_08886048(D_08A62D90)) == 1) {
                func_08882E24(D_08A62D8C, 0, o->unkC, o->unk10);
            } else {
                func_08882EA0(D_08A62D8C, 0, o->unkC, 4, o->unk10);
            }
            o->unk8 = o->unkC;
        }
        break;
    case 12:
        func_08882B58(D_08A62D8C, 0, 4);
        o->unk4 = 13;
        break;
    case 13:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882E24(D_08A62D8C, 0, 0x18FC, 0x7F);
            o->unk8 = 0x18FC;
            o->unk4 = 14;
        }
        break;
    case 14:
        break;
    case 15:
        if (o->unk0 == 0) {
            func_08882B58(D_08A62D8C, 0, 0xF);
            o->unk4 = 16;
        }
        break;
    case 16:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882E24(D_08A62D8C, 0, 0x18FB,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->unk8 = 0x18FB;
            o->unk4 = 17;
        }
        break;
    case 17:
        if (func_0886A30C(D_08A62C7C, 1) == -1) {
            func_08882E24(D_08A62D8C, 0, 0x18FD, 0x7F);
            o->unk8 = 0x18FD;
            o->unk4 = 19;
        }
        break;
    case 18:
        if ((u8)func_08882C90(D_08A62D8C, 0) == 0) {
            func_08882E24(D_08A62D8C, 0, 0x18FD, 0x7F);
            o->unk8 = 0x18FD;
            o->unk4 = 19;
        }
        break;
    case 19:
        if (func_0886A30C(D_08A62C7C, 1) == 1) {
            func_08882E24(D_08A62D8C, 0, 0x18FB,
                          (s32)((D_08A62D90->unk14 & 0x502) != 0) == 1 ? 0x32 : 0x7F);
            o->unk8 = 0x18FB;
            o->unk4 = 17;
        }
        break;
    case 20:
        if (func_0888670C(D_08A62D94, 0x12) == 0x197D) {
            func_08882E24(D_08A62D8C, 0, D_08A62D90->unk28,
                          ((u16 *)D_09CE4848_game_sub)[D_09A4F060->unk288 * 2 + 1]);
            o->unk4 = 0;
        } else {
            func_08882F58(D_08A62D8C, 0);
            func_09A647C0_game_task(o);
            func_09A65018_game_task(o, D_089CC438->unk6AF0E);
            func_08881458(D_08A62D8C, 0x12, func_09A650D8_game_task(o), 0xFFFF, 0xFFFF, 2);
            o->unk4 = 11;
        }
        break;
    }

    if (o->unk14 & 0x200) {
        if (o->unk2A > 0) {
            o->unk2A--;
        }
        if (o->unk2A == 0) {
            if (o->unk4 >= 4) {
                func_08882C24(D_08A62D8C, 0, 0xF, 0x7F);
            } else {
                func_08882C24(D_08A62D8C, 0, 0xF, o->unk10);
            }
            o->unk14 &= ~0x200;
        }
    }
    if (o->unk14 & 0x400) {
        if (func_0884FA5C(D_089CC438, 1) == 1) {
            if (o->unk4 >= 4) {
                func_08882C24(D_08A62D8C, 0, 0xF, 0x7F);
            } else {
                func_08882C24(D_08A62D8C, 0, 0xF, o->unk10);
            }
            o->unk14 &= ~0x400;
        }
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 &&
        func_0884FA5C(D_089CC438, 0) == 1 &&
        func_088855C4(D_08A62D8C, 6, 0xE0, 1) != 0) {
        func_08885494(D_08A62D8C, 6, 0xE0, 1, 0);
    }
}

}
