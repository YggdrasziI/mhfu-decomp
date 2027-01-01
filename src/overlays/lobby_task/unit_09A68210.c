/* unit_09A68210: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68210_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { u16 x, y; } Pt;
typedef struct { char pad[0xC]; u16 id; u16 e; } Ent;
typedef struct { s16 u, v, w, h; } Spr;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04E08_lobby_task[];
extern char D_09B03010_lobby_task[];
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089391A8 D_089391A8[];
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern u8 func_09A65D40_lobby_task(Unk09B22D70_DAE0 *, u16, s8);
extern void func_0882C7B4(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32, s32);

void func_09A68210_lobby_task(Unk09B22D70_DAE0 *p) {
    u16 id = ((Ent *)(&p->unk160))[p->unkC].id;
    Pt pos[3] = { { 0xDD, 0x40 }, { 0xDE, 0x30 }, { 0xDE, 0x50 } };
    Spr *spr = (Spr *)&D_089391A8[157];

    func_08890DE8(D_08A631A8, 14, 14);
    func_088915B0(D_08A631A8, (s16)pos[0].x, (s16)pos[0].y, 0, D_09B03010_lobby_task, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[p->unk7 / 10]),
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[p->unk7 % 10]));
    if (func_09A65D40_lobby_task(p, id, p->unk7 + 1) == 1) {
        func_0882C7B4(D_089CBBEC, pos[1].x, pos[1].y, spr->w, spr->h, 0, 0xC0, 0x40, 0xFF, 0x9D, 0);
    }
    if (p->unk7 > 1) {
        func_0882C7B4(D_089CBBEC, pos[2].x, pos[2].y, spr->w, spr->h, 0, 0xC0, 0x40, 0xFF, 0x9D, 4);
    }
}
