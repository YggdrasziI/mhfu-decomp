/* unit_09AA7928: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA7928_lobby_task.
 */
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
    s16 slot0;
    s16 slot1;
    s16 slot2;
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots slots;
} Equip; /* 0xC */

typedef struct {
    char pad0[0x548];
    Equip equip[1];
} Game;

typedef struct {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 unkE;   /* 0x0E */
} Entry; /* 0x10 */

typedef struct {
    s32 unk0;
    char pad4[4];
    char *text;  /* 0x08 */
    char padC[4];
    Entry *list; /* 0x10 */
    char pad14[8];
    s32 equip;   /* 0x1C */
    char pad20[2];
    s8 unk22;
    char pad23[2];
    s8 mode;     /* 0x25 */
    char pad26[3];
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 cur;     /* 0x40 */
    s32 unk44;
    s32 count;   /* 0x48 */
    s32 flags;   /* 0x4C */
    char pad50[2];
    Equip unk52;
    Equip unk5E;
    char pad6A[2];
    Entry ent[0x4ED];  /* 0x6C */
    Entry ent2[0x4ED]; /* 0x4F3C */
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern u16 func_0884FB6C(Unk089CC438 *);
extern s16 func_09A80160_lobby_task(Menu *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A7B100_lobby_task(Unk09B22D70 *, s32);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09AA7E50_lobby_task(Menu *);
extern void func_09AA7FD0_lobby_task(Menu *);

s32 func_09AA7928_lobby_task(Menu *o) {
    Entry *e = &o->list[o->cur];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A80160_lobby_task(o);
    s32 last;
    u8 row;
    u8 col;

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (o->flags & 0x20) {
            o->flags &= ~0x20;
        } else {
            if (o->unk22 == 0) {
                return 3;
            }
            o->unk22--;
            func_09AA7E50_lobby_task(o);
        }
    } else if (pad & 0x4000) {
        if (o->count != 0) {
            if (e->state == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            if (o->mode == 0 && func_0885C3DC(D_08A62C50, e->id) == 0) {
                func_09A7B100_lobby_task(D_09B22D70_lobby_task, 9);
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 1;
        }
    } else if ((pad & 0x10) || (pad & 0x40)) {
        if (o->count != 0) {
            if (o->unk29 == 4) {
                if (o->unk22 == 0) {
                    row = o->unk3C / 10;
                    func_0881C2E4(D_089CBBEC, &row, pad, 10);
                    o->unk3C = o->unk3C % 10 + row * 10;
                }
            } else if (!(o->flags & 0x20)) {
                func_0881C2E4(D_089CBBEC, (u8 *)&o->unk3C, pad, n);
            }
        }
    } else if ((pad & 0x80) || (pad & 0x20)) {
        if (o->count != 0) {
            if (o->unk29 == 4) {
                if (o->unk22 == 0) {
                    col = o->unk3C % 10;
                    func_0881C45C(D_089CBBEC, &col, pad, 10);
                    o->unk3C = col + o->unk3C / 10 * 10;
                } else {
                    func_0881C45C(D_089CBBEC, (u8 *)&o->unk36, pad, o->unk38);
                }
            } else if (!(o->flags & 0x20)) {
                func_0881C45C(D_089CBBEC, (u8 *)&o->unk32, pad, o->unk34);
                last = func_09A80160_lobby_task(o) - 1;
                if (last < o->unk3C) {
                    o->unk3C = last;
                }
            }
        }
    } else if (pad & 0x8000) {
        if (o->count != 0 && e->state != 2 && !(o->flags & 0x20)) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
            if (o->mode == 0) {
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
        if (o->unk29 == 3 && o->count != 0) {
            if (e->state != 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
                if (o->flags & 0x20) {
                    o->flags &= ~0x20;
                } else {
                    o->flags |= 0x20;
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
        o->cur = o->unk3C + o->unk3A * 100;
    } else {
        o->cur = o->unk3C + o->unk32 * 8;
    }
    return 2;
}
