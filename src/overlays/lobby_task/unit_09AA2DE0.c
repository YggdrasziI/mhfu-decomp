/* unit_09AA2DE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA2DE0_lobby_task.
 */
#include "unk_sound.h"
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

typedef struct Deco {
    s16 v[3];
} Deco;

typedef struct Slot {
    u8 unk0;
    u8 type;    /* 0x1 */
    u16 id;     /* 0x2 */
    u16 flags;  /* 0x4 */
    Deco deco;  /* 0x6 */
} Slot; /* 0xC */

typedef struct Save {
    u8 pad0[0x548];
    Slot slot[1]; /* 0x548 */
} Save;

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 type;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 index;  /* 0x0E */
} Ent; /* 0x10 */

typedef struct Forge {
    char *owner;   /* 0x00 */
    u8 pad4[4];
    char *title;   /* 0x08 */
    u8 padC[4];
    Ent *list;     /* 0x10 */
    u8 pad14[8];
    s32 unk1C;
    u8 pad20[2];
    s8 page;       /* 0x22 */
    u8 pad23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    u8 pad27[2];
    s8 unk29;
    s8 unk2A;
    s8 unk2B;
    s8 unk2C;
    u8 pad2D[3];
    s8 unk30;
    u8 pad31;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    u8 pad3E[2];
    s32 unk40;
    u8 pad44[4];
    s32 count;     /* 0x48 */
    s32 flags;     /* 0x4C */
    u8 unk50;
    u8 pad51;
    Slot unk52;
    Slot unk5E;
    u8 pad6A[2];
    Ent ent[0x4ED];  /* 0x6C */
    Ent ent2[0x4ED]; /* 0x4F3C */
    u8 pad9E0C[4];
    u16 unk9E10[4];
    u16 unk9E18;
    u8 unk9E1A;
} Forge;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char *D_09B23690_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7D3C0_lobby_task(char *);
extern s16 func_09A80160_lobby_task(char *);
extern void func_09A85510_lobby_task(char *);
extern void func_09A85AE8_lobby_task(char *, s32);
extern s32 func_09A85AF8_lobby_task(char *);
extern s32 func_09A85B68_lobby_task(char *);
extern s32 func_09AA29B8_lobby_task(Forge *);
extern void func_09AA3550_lobby_task(Forge *);
extern s32 func_09AA6520_lobby_task(char *, u16);

s32 func_09AA2DE0_lobby_task(Forge *o) {
    Ent *e = &o->list[o->unk40];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A80160_lobby_task((char *)o);
    s32 old = o->unk40;
    s32 last;
    u8 y;
    u8 x;

    func_09A85510_lobby_task((char *)o);
    if ((u8)func_09A85AF8_lobby_task((char *)o) == 1 && D_089CC438->unk6ADDE == 0) {
        return 2;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (o->flags & 0x20) {
            o->flags &= ~0x20;
        } else {
            if (o->page == 0) {
                return 3;
            }
            o->page--;
            func_09AA3550_lobby_task(o);
        }
    } else if (pad & 0x4000) {
        if (e->state == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 1;
    } else if ((pad & 0x10) || (pad & 0x40)) {
        if (o->page == 0 && !(o->flags & 0x20)) {
            if (o->unk29 == 4) {
                y = o->unk3C / 10;
                func_0881C2E4(D_089CBBEC, &y, pad, 10);
                o->unk3C = o->unk3C % 10 + y * 10;
            } else {
                func_0881C2E4(D_089CBBEC, (u8 *)&o->unk3C, pad, n);
            }
        }
    } else if ((pad & 0x80) || (pad & 0x20)) {
        if (o->page == 0 && !(o->flags & 0x20)) {
            if (o->unk29 == 4) {
                x = o->unk3C % 10;
                func_0881C45C(D_089CBBEC, &x, pad, 10);
                o->unk3C = x + o->unk3C / 10 * 10;
            } else {
                func_0881C45C(D_089CBBEC, (u8 *)&o->unk32, pad, o->unk34);
                last = func_09A80160_lobby_task((char *)o) - 1;
                if (last < o->unk3C) {
                    o->unk3C = last;
                }
            }
        } else if (o->page != 0) {
            func_0881C45C(D_089CBBEC, (u8 *)&o->unk36, pad, o->unk38);
        }
    } else if (pad & 0x8000) {
        if (e->state != 2) {
            if ((u8)func_09AA6520_lobby_task((char *)o, e->id) == 1) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
                return 2;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
            o->flags &= ~0x20;
            if (o->unk25 == 0) {
                o->page++;
                if (o->page > 2) {
                    o->page = 0;
                }
                func_09AA3550_lobby_task(o);
            } else {
                o->page ^= 1;
                func_09AA3550_lobby_task(o);
            }
        }
    } else if (pad & 0x200) {
        if (o->unk29 == 2) {
            if (e->state != 2 && o->page == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 14);
                if (o->flags & 0x20) {
                    o->flags &= ~0x20;
                } else {
                    o->flags |= 0x20;
                }
            }
        } else if (o->unk29 == 4) {
            if (o->unk34 > 1 && o->page == 0) {
                o->unk3A = (o->unk3A + 1) % o->unk34;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        }
    } else if (pad & 0x100) {
        if (o->unk29 == 4) {
            if (o->unk34 > 1 && o->page == 0) {
                o->unk3A = (o->unk3A + o->unk34 - 1) % o->unk34;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
        }
    } else if (pad & 0x1000) {
        if (o->unk24 == 1 && o->unk25 == 0 && o->unk26 != 0 && o->page == 0 && !(o->flags & 0x20)) {
            o->unk30++;
            if (o->unk30 > 2) {
                o->unk30 = 0;
            }
            o->unk3A = 0;
            o->unk32 = 0;
            o->unk3C = 0;
            o->unk40 = 0;
            o->unk3C = 0;
            o->unk50 = 1;
            func_09AA29B8_lobby_task(o);
            func_08883988(D_08A62D8C, 0, 15, 0, 0, 0, 0, 0, 0);
        }
    } else if ((pad & 1) || D_089CC438->unk6ADDE != 0) {
        if (o->unk29 == 2 && e->state != 2 && !(o->flags & 0x10) && (u8)func_09A85B68_lobby_task((char *)o) == 1) {
            if (D_089CC438->unk6ADDE == 0) {
                if (o->unk2B == 1 && o->unk2C == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0x13);
                    o->unk2C++;
                } else if (o->unk2B == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
                    func_09A85AE8_lobby_task((char *)o, 1);
                }
            } else if (o->unk9E1A == 0) {
                func_09A85AE8_lobby_task((char *)o, 1);
                func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
                o->unk9E1A = 1;
                o->unk2C = 0;
                o->unk2C++;
            }
        }
    }
    if (o->unk29 == 4) {
        o->unk40 = o->unk3C + o->unk3A * 100;
    } else {
        o->unk40 = o->unk3C + o->unk32 * 8;
    }
    if (old != o->unk40) {
        func_09A85AE8_lobby_task((char *)o, 1);
        o->unk9E1A = 0;
        func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
    }
    return 2;
}
