/* unit_09A9DEC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DEC8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_main.h"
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
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C50 *D_08A62C50;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);
extern s32 func_09C1C360(Unk09CFB898 *, s32, s32);
extern void func_09C1C260(Unk09CFB898 *, s32, s32);
extern void func_09C1C2E0(Unk09CFB898 *, s32, s32);
extern u16 func_09C1C900(Unk09CFB898 *, s32);
extern s16 *func_09C1C3D8(Unk09CFB898 *, s32, s32);
extern s16 *func_09C1C5D0(Unk09CFB898 *);
extern u16 func_09C1C610(Unk09CFB898 *, s32);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9DEC8_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    Rec *r;
    s32 idx;
    Unk089CC438_696F4 *lv;
    s32 n;
    s16 *it;
    s16 a;

    if (a2 != 0) {
        if (a1->unk1E6 == 0) {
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
    r = (Rec *)&D_089CC438->unk4A0.unk69254.unk8[a1->unk1E6];
    if ((u8)func_09C1C360(D_09CFB898_game_sub, a1->unk1E6, 0) == 0) {
        if (func_0884FB38(D_089CC438, 0x34) == 0) {
            func_0884FAC4(D_089CC438, 0x34);
            p->unk2C.unk10 = 2;
        } else {
            p->unk2C.unk10 = 6;
        }
        func_09C1C260(D_09CFB898_game_sub, a1->unk1E6, 0);
        return;
    }
    idx = a1->unk1E6;
    if (idx == 0) {
        lv = &D_089CC438->unk4A0.unk69254;
        if (lv->unk7 >= 10) {
            p->unk0 = 0x24;
            p->unk4 = 0x51;
            p->unk2C.unk10 = 0x9;
            p->unk14[0] = 1;
            return;
        }
        if (lv->unk6 >= 10) {
            p->unk0 = 0x24;
            p->unk4 = 0x50;
            p->unk2C.unk10 = 0x9;
            p->unk14[0] = 1;
            return;
        }
        if (lv->unk5 >= 10) {
            p->unk0 = 0x24;
            p->unk4 = 0x4F;
            p->unk2C.unk10 = 0x9;
            p->unk14[0] = 1;
            return;
        }
        if (lv->unk4 >= 10) {
            p->unk0 = 0x24;
            p->unk4 = 0x4E;
            p->unk2C.unk10 = 0x9;
            p->unk14[0] = 1;
            return;
        }
    }
    if ((u8)func_09C1C360(D_09CFB898_game_sub, (u16)idx, 1) != 0) {
        goto talk;
    }
    if ((u8)func_09C1C360(D_09CFB898_game_sub, a1->unk1E6, 2) == 1) {
        goto give;
    }
    if ((u8)func_09C1C360(D_09CFB898_game_sub, a1->unk1E6, 3) == 1) {
        goto trade;
    }
    if ((u8)func_09C1C360(D_09CFB898_game_sub, a1->unk1E6, 5) == 1) {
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
    func_09C1C260(D_09CFB898_game_sub, a1->unk1E6, 1);
    if (r->id == 0) {
        r->id = func_09C1C900(D_09CFB898_game_sub, a1->unk1E6);
    }
    p->unk2C.unk10 = r->id;
    return;

give:
    func_09C1C260(D_09CFB898_game_sub, a1->unk1E6, 2);
    p->unk0 = 0x24;
    p->unk4 = 0x52;
    if (r->h12 == 0) {
        it = func_09C1C3D8(D_09CFB898_game_sub, a1->unk1E6, 0);
        r->h12 = *(u16 *)it;
        r->h14 = it[1];
    }
    p->unk2C.unk10 = 0xB;
    p->unk14[0] = 1;
    return;

trade:
    func_09C1C260(D_09CFB898_game_sub, a1->unk1E6, 3);
    p->unk0 = 0x24;
    p->unk4 = 0x53;
    if (r->h12 == 0) {
        it = func_09C1C5D0(D_09CFB898_game_sub);
        r->h12 = *(u16 *)it;
        r->h14 = it[1];
        func_09C1C2E0(D_09CFB898_game_sub, a1->unk1E6, 4);
    }
    a = func_0885AED0(D_08A62C50, r->h12);
    n = func_0885C33C(D_08A62C50, r->h12);
    p->unk12DA4[0].unk0 = r->h12;
    p->unk12DA4[0].unk2 = a;
    p->unk12DA4[0].unk4 = n;
    if (func_09C1C360(D_09CFB898_game_sub, a1->unk1E6, 4) == 0) {
        p->unk2C.unk10 = func_09C1C610(D_09CFB898_game_sub, a1->unk1E6);
    } else {
        p->unk2C.unk10 = func_09C1C610(D_09CFB898_game_sub, a1->unk1E6) + 8;
    }
    p->unk14[0] = 1;
    if (p->unk12DA4[0].unk2 + p->unk12DA4[0].unk4 < r->h14) {
        p->unk2C.unkC = 1;
    }
    return;

ask:
    p->unk0 = 0x24;
    p->unk4 = 0x55;
    p->unk2C.unk10 = 0x1D;
    p->unk14[0] = 1;
}
