/* unit_09AA7928: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA7928_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad0[0x548];
    Unk089CC438_4C0 equip[1];
} Game;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern s32 func_0884FB6C(Unk089CC438 *);
extern s16 func_09A80160_lobby_task(Unk09B23698 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A7B100_lobby_task(Unk09B22D70 *, s32);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09AA7E50_lobby_task(Unk09B23698 *);
extern void func_09AA7FD0_lobby_task(Unk09B23698 *);

s32 func_09AA7928_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A80160_lobby_task(o);
    s32 last;
    u8 row;
    u8 col;

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (o->unk4C & 0x20) {
            o->unk4C &= ~0x20;
        } else {
            if (o->unk22 == 0) {
                return 3;
            }
            o->unk22--;
            func_09AA7E50_lobby_task(o);
        }
    } else if (pad & 0x4000) {
        if (o->unk48 != 0) {
            if (e->unk8 == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            if (o->unk25 == 0 && func_0885C3DC(D_08A62C50, e->unkC) == 0) {
                func_09A7B100_lobby_task(D_09B22D70_lobby_task, 9);
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 1;
        }
    } else if ((pad & 0x10) || (pad & 0x40)) {
        if (o->unk48 != 0) {
            if (o->unk29 == 4) {
                if (o->unk22 == 0) {
                    row = o->unk3C / 10;
                    func_0881C2E4(D_089CBBEC, &row, pad, 10);
                    o->unk3C = o->unk3C % 10 + row * 10;
                }
            } else if (!(o->unk4C & 0x20)) {
                func_0881C2E4(D_089CBBEC, (u8 *)&o->unk3C, pad, n);
            }
        }
    } else if ((pad & 0x80) || (pad & 0x20)) {
        if (o->unk48 != 0) {
            if (o->unk29 == 4) {
                if (o->unk22 == 0) {
                    col = o->unk3C % 10;
                    func_0881C45C(D_089CBBEC, &col, pad, 10);
                    o->unk3C = col + o->unk3C / 10 * 10;
                } else {
                    func_0881C45C(D_089CBBEC, (u8 *)&o->unk36, pad, o->unk38);
                }
            } else if (!(o->unk4C & 0x20)) {
                func_0881C45C(D_089CBBEC, (u8 *)&o->unk32, pad, o->unk34);
                last = func_09A80160_lobby_task(o) - 1;
                if (last < o->unk3C) {
                    o->unk3C = last;
                }
            }
        }
    } else if (pad & 0x8000) {
        if (o->unk48 != 0 && e->unk8 != 2 && !(o->unk4C & 0x20)) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
            if (o->unk25 == 0) {
                o->unk22++;
                if (o->unk22 > 2) {
                    o->unk22 = 0;
                }
                func_09AA7E50_lobby_task(o);
            } else {
                o->unk22 ^= 1;
                func_09AA7E50_lobby_task(o);
            }
        }
    } else if (pad & 0x200) {
        if (o->unk29 == 3 && o->unk48 != 0) {
            if (e->unk8 != 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
                if (o->unk4C & 0x20) {
                    o->unk4C &= ~0x20;
                } else {
                    o->unk4C |= 0x20;
                }
            }
        } else if (o->unk29 == 4 && o->unk34 > 1 && o->unk22 == 0) {
            o->unk3A = (o->unk3A + 1) % o->unk34;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    } else if (pad & 0x100) {
        if (o->unk29 == 4 && o->unk34 > 1 && o->unk22 == 0) {
            o->unk3A = (o->unk3A + o->unk34 - 1) % o->unk34;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
        }
    }
    func_09AA7FD0_lobby_task(o);
    if (o->unk29 == 4) {
        o->unk40 = o->unk3C + o->unk3A * 100;
    } else {
        o->unk40 = o->unk3C + o->unk32 * 8;
    }
    return 2;
}
