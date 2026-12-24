/* unit_09A9EA38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9EA38_lobby_task.
 */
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
extern s32 D_09CFBBC8;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);
extern s32 memcmp(void *, void *, s32);
extern s32 func_09C27E38(s32, s32);
extern void func_09A9ED58_lobby_task(Talk *, char *, s32);

void func_09A9EA38_lobby_task(Talk *p, char *a1, s32 a2) {
    s32 idx = *(u16 *)(a1 + 0x1E6);
    Rec *r = (Rec *)((char *)D_089CC438 + idx * 0x70 + 0x69BEC);

    if (a2 != 0) {
        if (((r->flags & 2) && !(r->flags & 1)) || ((r->flags & 8) && !(r->flags & 4)) ||
            ((r->flags & 0x20) && !(r->flags & 0x10)) || ((r->flags & 0x80) && !(r->flags & 0x40))) {
            func_09A9ED58_lobby_task(p, a1, a2);
            return;
        }
        if (r->b24 != 0) {
            func_09A9ED58_lobby_task(p, a1, a2);
            return;
        }
        if (r->b25 != 0) {
            func_09A9ED58_lobby_task(p, a1, a2);
        }
        return;
    }
    if (!(r->b0 & 0x40)) {
        if (func_0884FB38(D_089CC438, 0xCE) == 0) {
            func_0884FAC4((char *)D_089CC438, 0xCE);
            p->id = 3;
        } else if (memcmp((char *)D_089CC438 + 0x67758, (char *)r + 0x4E, 0x12) == 0) {
            p->id = 0x16;
        } else {
            p->id = 0xDB;
        }
        r->b0 |= 0x40;
        return;
    }
    if (((r->flags & 2) && !(r->flags & 1)) || ((r->flags & 8) && !(r->flags & 4)) ||
            ((r->flags & 0x20) && !(r->flags & 0x10)) || ((r->flags & 0x80) && !(r->flags & 0x40))) {
        if ((r->flags & 0x80) && !(r->flags & 0x40)) {
            p->sub = 0x65;
        } else if ((r->flags & 0x20) && !(r->flags & 0x10)) {
            p->sub = 0x64;
        } else if ((r->flags & 8) && !(r->flags & 4)) {
            p->sub = 0x63;
        } else if ((r->flags & 2) && !(r->flags & 1)) {
            p->sub = 0x60;
        }
        p->state = 0x24;
        p->id = 0x13;
        p->b14[0] = 1;
        return;
    }
    if (r->b24 != 0) {
        p->state = 0x24;
        p->sub = 0x61;
        p->id = 0x10;
        p->b14[0] = 1;
        return;
    }
    if (r->b25 != 0) {
        p->state = 0x24;
        p->sub = 0x62;
        p->id = 0x10;
        p->b14[0] = 1;
        return;
    }
    if (r->id == 0) {
        r->id = func_09C27E38(D_09CFBBC8, (u16)idx);
    }
    p->id = r->id;
}
