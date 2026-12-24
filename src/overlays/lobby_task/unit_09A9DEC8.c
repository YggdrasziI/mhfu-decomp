/* unit_09A9DEC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DEC8_lobby_task.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0xB];
    /* 0x14 */ u8 b14[4];
    /* 0x18 */ u8 pad18[0x14];
    /* 0x2C */ char *text;
    /* 0x30 */ char *line;
    /* 0x34 */ s32 time;
    /* 0x38 */ s8 cursor;
    /* 0x39 */ s8 step;
    /* 0x3A */ s8 done;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 count;
    /* 0x40 */ u8 pad40[0x12D64];
    /* 0x12DA4 */ u16 item;
    /* 0x12DA6 */ u16 have;
    /* 0x12DA8 */ u16 stored;
} Talk;

/* Record of the player at +0x1E6 of the character (0x70 bytes). */
typedef struct {
    /* 0x00 */ s8 b0;
    /* 0x01 */ u8 pad1[0xF];
    /* 0x10 */ u16 id;
    /* 0x12 */ u16 h12;
    /* 0x14 */ s16 h14;
    /* 0x16 */ u8 pad16[0xA];
    /* 0x20 */ u16 flags;
    /* 0x22 */ u8 pad22[2];
    /* 0x24 */ u8 b24;
    /* 0x25 */ u8 b25;
    /* 0x26 */ u8 pad26[0x4A];
} Rec;

extern Unk089CC438 *D_089CC438;
extern char *D_09CFB898;
extern Unk08A631A0 *D_08A631A0;
extern char *D_08A62C50;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_0885AED0(char *, u16);
extern s32 func_0885C33C(char *, u16);
extern s32 func_09C1C360(char *, s32, s32);
extern void func_09C1C260(char *, s32, s32);
extern void func_09C1C2E0(char *, s32, s32);
extern u16 func_09C1C900(char *, s32);
extern s16 *func_09C1C3D8(char *, s32, s32);
extern s16 *func_09C1C5D0(char *);
extern u16 func_09C1C610(char *, s32);
extern void func_09A9ED58_lobby_task(Talk *, char *, s32);

void func_09A9DEC8_lobby_task(Talk *p, char *a1, s32 a2) {
    Rec *r;
    s32 idx;
    Unk089CC438_696F4 *lv;
    s32 n;
    s16 *it;
    s16 a;

    if (a2 != 0) {
        if (*(u16 *)(a1 + 0x1E6) == 0) {
            lv = &D_089CC438->unk4A0.unk69254;
            if (lv->unk7 >= 10) {
                func_09A9ED58_lobby_task(p, a1, a2);
                return;
            } else if (lv->unk6 >= 10) {
                func_09A9ED58_lobby_task(p, a1, a2);
                return;
            } else if (lv->unk5 >= 10) {
                func_09A9ED58_lobby_task(p, a1, a2);
                return;
            } else if (lv->unk4 >= 10) {
                func_09A9ED58_lobby_task(p, a1, a2);
                return;
            }
        }
        return;
    }
    r = (Rec *)&D_089CC438->unk4A0.unk69254.unk8[*(u16 *)(a1 + 0x1E6)];
    if ((u8)func_09C1C360(D_09CFB898, *(u16 *)(a1 + 0x1E6), 0) == 0) {
        if (func_0884FB38(D_089CC438, 0x34) == 0) {
            func_0884FAC4((char *)D_089CC438, 0x34);
            p->id = 2;
        } else {
            p->id = 6;
        }
        func_09C1C260(D_09CFB898, *(u16 *)(a1 + 0x1E6), 0);
        return;
    }
    idx = *(u16 *)(a1 + 0x1E6);
    if (idx == 0) {
        lv = &D_089CC438->unk4A0.unk69254;
        if (lv->unk7 >= 10) {
            p->state = 0x24;
            p->sub = 0x51;
            p->id = 0x9;
            p->b14[0] = 1;
            return;
        }
        if (lv->unk6 >= 10) {
            p->state = 0x24;
            p->sub = 0x50;
            p->id = 0x9;
            p->b14[0] = 1;
            return;
        }
        if (lv->unk5 >= 10) {
            p->state = 0x24;
            p->sub = 0x4F;
            p->id = 0x9;
            p->b14[0] = 1;
            return;
        }
        if (lv->unk4 >= 10) {
            p->state = 0x24;
            p->sub = 0x4E;
            p->id = 0x9;
            p->b14[0] = 1;
            return;
        }
    }
    if ((u8)func_09C1C360(D_09CFB898, (u16)idx, 1) != 0) {
        goto talk;
    }
    if ((u8)func_09C1C360(D_09CFB898, *(u16 *)(a1 + 0x1E6), 2) == 1) {
        goto give;
    }
    if ((u8)func_09C1C360(D_09CFB898, *(u16 *)(a1 + 0x1E6), 3) == 1) {
        goto trade;
    }
    if ((u8)func_09C1C360(D_09CFB898, *(u16 *)(a1 + 0x1E6), 5) == 1) {
        goto ask;
    }
    n = func_088900C4(D_08A631A0, 1) & 7;
    if (n < 5) {
        goto talk;
    }
    if (n < 7) {
        goto give;
    }
    goto trade;

talk:
    func_09C1C260(D_09CFB898, *(u16 *)(a1 + 0x1E6), 1);
    if (r->id == 0) {
        r->id = func_09C1C900(D_09CFB898, *(u16 *)(a1 + 0x1E6));
    }
    p->id = r->id;
    return;

give:
    func_09C1C260(D_09CFB898, *(u16 *)(a1 + 0x1E6), 2);
    p->state = 0x24;
    p->sub = 0x52;
    if (r->h12 == 0) {
        it = func_09C1C3D8(D_09CFB898, *(u16 *)(a1 + 0x1E6), 0);
        r->h12 = *(u16 *)it;
        r->h14 = it[1];
    }
    p->id = 0xB;
    p->b14[0] = 1;
    return;

trade:
    func_09C1C260(D_09CFB898, *(u16 *)(a1 + 0x1E6), 3);
    p->state = 0x24;
    p->sub = 0x53;
    if (r->h12 == 0) {
        it = func_09C1C5D0(D_09CFB898);
        r->h12 = *(u16 *)it;
        r->h14 = it[1];
        func_09C1C2E0(D_09CFB898, *(u16 *)(a1 + 0x1E6), 4);
    }
    a = func_0885AED0(D_08A62C50, r->h12);
    n = func_0885C33C(D_08A62C50, r->h12);
    p->item = r->h12;
    p->have = a;
    p->stored = n;
    if (func_09C1C360(D_09CFB898, *(u16 *)(a1 + 0x1E6), 4) == 0) {
        p->id = func_09C1C610(D_09CFB898, *(u16 *)(a1 + 0x1E6));
    } else {
        p->id = func_09C1C610(D_09CFB898, *(u16 *)(a1 + 0x1E6)) + 8;
    }
    p->b14[0] = 1;
    if (p->have + p->stored < r->h14) {
        p->cursor = 1;
    }
    return;

ask:
    p->state = 0x24;
    p->sub = 0x55;
    p->id = 0x1D;
    p->b14[0] = 1;
}
