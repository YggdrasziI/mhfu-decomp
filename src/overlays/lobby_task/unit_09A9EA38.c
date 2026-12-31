/* unit_09A9EA38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9EA38_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern s32 memcmp(void *, void *, s32);
extern s32 func_09C27E38(Unk09CFBBC8 *, s32);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9EA38_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    s32 idx = a1->unk1E6;
    Rec *r = (Rec *)&D_089CC438->unk4A0.unk6974C[idx];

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
            func_0884FAC4(D_089CC438, 0xCE);
            p->unk2C.unk10 = 3;
        } else if (memcmp((char *)&D_089CC438->unk4A0.unk672B8, (char *)r + 0x4E, 0x12) == 0) {
            p->unk2C.unk10 = 0x16;
        } else {
            p->unk2C.unk10 = 0xDB;
        }
        r->b0 |= 0x40;
        return;
    }
    if (((r->flags & 2) && !(r->flags & 1)) || ((r->flags & 8) && !(r->flags & 4)) ||
            ((r->flags & 0x20) && !(r->flags & 0x10)) || ((r->flags & 0x80) && !(r->flags & 0x40))) {
        if ((r->flags & 0x80) && !(r->flags & 0x40)) {
            p->unk4 = 0x65;
        } else if ((r->flags & 0x20) && !(r->flags & 0x10)) {
            p->unk4 = 0x64;
        } else if ((r->flags & 8) && !(r->flags & 4)) {
            p->unk4 = 0x63;
        } else if ((r->flags & 2) && !(r->flags & 1)) {
            p->unk4 = 0x60;
        }
        p->unk0 = 0x24;
        p->unk2C.unk10 = 0x13;
        p->unk14[0] = 1;
        return;
    }
    if (r->b24 != 0) {
        p->unk0 = 0x24;
        p->unk4 = 0x61;
        p->unk2C.unk10 = 0x10;
        p->unk14[0] = 1;
        return;
    }
    if (r->b25 != 0) {
        p->unk0 = 0x24;
        p->unk4 = 0x62;
        p->unk2C.unk10 = 0x10;
        p->unk14[0] = 1;
        return;
    }
    if (r->id == 0) {
        r->id = func_09C27E38(D_09CFBBC8_game_sub, (u16)idx);
    }
    p->unk2C.unk10 = r->id;
}
