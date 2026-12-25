/* unit_09AE9BD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9BD8_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_text.h"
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
typedef float f32;

typedef struct {
    u8 used;
    u8 kind;
    u16 id;
    char pad_04[8];
} Item;

typedef struct {
    char pad_00[0xA8];
    Item items[1];
} Chest;

static inline Item *item(Chest *c, u16 n) {
    return &c->items[n];
}

typedef struct {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 w;
    /* 0x06 */ u16 h;
    /* 0x08 */ u8 b8;
    /* 0x09 */ u8 b9;
    /* 0x0A */ u8 bA;
    /* 0x0B */ u8 bB;
    /* 0x0C */ u16 tx;
    /* 0x0E */ u16 ty;
    /* 0x10 */ u16 step;
    /* 0x12 */ u16 h12;
    /* 0x14 */ s32 w14;
    /* 0x18 */ s32 color;
    /* 0x1C */ u16 h1C[6];
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern s32 D_0893AEB8[];
extern u16 D_089AC8E0;
extern u16 D_089AC8E8;
extern u16 D_09B05C68_lobby_task;
extern u16 D_09B05C70_lobby_task;
extern const u16 D_09B0B1B0_lobby_task;
extern const u16 D_09B0B1B2_lobby_task;
extern const u16 D_09B0B1B4_lobby_task;
extern const u16 D_09B0B1B6_lobby_task;
extern const u8 D_09B0B1B8_lobby_task;
extern const u8 D_09B0B1B9_lobby_task;
extern const u8 D_09B0B1BA_lobby_task;
extern const u8 D_09B0B1BB_lobby_task;
extern const u16 D_09B0B1BC_lobby_task;
extern const u16 D_09B0B1BE_lobby_task;
extern const u16 D_09B0B1C0_lobby_task;
extern const u16 D_09B0B1C2_lobby_task;
extern const s32 D_09B0B1C4_lobby_task;
extern const s32 D_09B0B1C8_lobby_task;
extern const u16 D_09B0B1CC_lobby_task;
extern const u16 D_09B0B1CE_lobby_task;
extern const u16 D_09B0B1D0_lobby_task;
extern const u16 D_09B0B1D2_lobby_task;
extern const u16 D_09B0B1D4_lobby_task;
extern const u16 D_09B0B1D6_lobby_task;
extern s16 D_09B0B1D8_lobby_task;
extern s16 D_09B0B1DA_lobby_task;
extern s16 D_09B0B1DC_lobby_task;
extern s16 D_09B0B1DE_lobby_task;
extern s16 D_09B0B1E0_lobby_task;

extern int sprintf(char *, char *, ...);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_0882FB38(Unk089CBBEC *, Box *, u16, u16, s32, s32);
extern void func_08831338(Unk089CBBEC *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09AEC400_lobby_task(Unk09B22D70_A888 *, u16 *, s32);

/* Window of one equipment set: the weapon, then the five armour pieces. */
void func_09AE9BD8_lobby_task(Unk09B22D70_A888 *self, u16 *slots, s32 page, s32 sel, s32 count, s32 flags) {
    Box box;
    char buf[0x40];
    Unk089CC438_4A0 *chest = &D_089CC438->unk4A0;
    s32 color;
    char *fmt;
    s32 dim;
    char *str;
    s32 icon;
    s32 i;
    u16 first;
    u16 id0;
    u8 kind0;

    box.x = D_09B0B1B0_lobby_task;
    box.y = D_09B0B1B2_lobby_task;
    box.w = D_09B0B1B4_lobby_task;
    box.h = D_09B0B1B6_lobby_task;
    box.b8 = D_09B0B1B8_lobby_task;
    box.b9 = D_09B0B1B9_lobby_task;
    box.bA = D_09B0B1BA_lobby_task;
    box.bB = D_09B0B1BB_lobby_task;
    box.tx = D_09B0B1BC_lobby_task;
    box.ty = D_09B0B1BE_lobby_task;
    box.step = D_09B0B1C0_lobby_task;
    box.h12 = D_09B0B1C2_lobby_task;
    box.w14 = D_09B0B1C4_lobby_task;
    box.color = D_09B0B1C8_lobby_task;
    box.h1C[0] = D_09B0B1CC_lobby_task;
    box.h1C[1] = D_09B0B1CE_lobby_task;
    box.h1C[2] = D_09B0B1D0_lobby_task;
    box.h1C[3] = D_09B0B1D2_lobby_task;
    box.h1C[4] = D_09B0B1D4_lobby_task;
    box.h1C[5] = D_09B0B1D6_lobby_task;
    if (flags & 2) {
        box.color = 0x80808080;
    }
    sprintf(buf, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C68_lobby_task), page + 1);
    func_0882F580(D_089CBBEC, &box, buf, sel, 0xFF, 0);
    if (flags & 1) {
        func_0882FB38(D_089CBBEC, &box, page, count, 0, 0);
    }
    if (flags & 4) {
        color = 10;
        dim = 1;
        fmt = func_0885151C(D_089CC438, D_089AC8E8);
    } else {
        color = 0;
        dim = 0;
        fmt = func_0885151C(D_089CC438, D_089AC8E0);
    }
    func_08890E38(D_08A631A8, color);
    first = slots[0];
    if (first != 0xFFFF) {
        kind0 = item((Chest *)chest, first)->kind;
        id0 = item((Chest *)chest, first)->id;
        icon = id0;
    } else {
        kind0 = 5;
        id0 = 0;
        icon = 0x5DD;
    }
    func_08831338(D_089CBBEC, kind0, (s16)icon, (u16)D_09B0B1D8_lobby_task, (u16)D_09B0B1DA_lobby_task,
                  (u16)D_09B0B1DC_lobby_task, (u16)D_09B0B1DE_lobby_task, 0xFF, dim);
    func_088920A8(D_08A631A8, (s16)box.tx, (s16)box.ty, fmt, func_0885C968(D_08A62C54, kind0, id0));
    for (i = 0; i < 5; i++) {
        u16 id;
        u8 kind;
        s32 n = slots[D_0893AEB8[i] + 1];

        str = fmt;
        if (n != 0xFFFF) {
            kind = item((Chest *)chest, n)->kind;
            id = item((Chest *)chest, n)->id;
            if ((u8)func_09AEC400_lobby_task(self, slots, n) == 0) {
                str = func_0885151C(D_089CC438, D_089AC8E8);
            }
        } else {
            kind = D_0893AEB8[i];
            id = 0;
        }
        func_08831338(D_089CBBEC, kind, (s16)id, (u16)D_09B0B1D8_lobby_task,
                      (u16)(D_09B0B1DA_lobby_task + (i + 1) * box.step), (u16)D_09B0B1DC_lobby_task,
                      (u16)D_09B0B1DE_lobby_task, 0xFF, dim);
        func_088920A8(D_08A631A8, (s16)box.tx, (s16)(box.ty + box.step * (i + 1)), str,
                      func_0885C968(D_08A62C54, kind, id));
    }
    if (flags & 8) {
        func_08890E38(D_08A631A8, color);
        func_088920A8(D_08A631A8, D_09B0B1E0_lobby_task, (s16)(box.ty + box.step * 6),
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C70_lobby_task));
    }
}
