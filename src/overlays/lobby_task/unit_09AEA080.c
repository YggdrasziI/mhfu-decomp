/* unit_09AEA080: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA080_lobby_task.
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
    u8 c[4];
} Color;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05C6C_lobby_task;
extern u16 D_09B05C72_lobby_task;
extern char D_09B0B168_lobby_task[];
extern char D_09B0B1E8_lobby_task[];
extern u8 D_09B0B1F2_lobby_task;
extern u16 D_09B0B1F4_lobby_task;
extern u16 D_09B0B1F6_lobby_task;
extern u16 D_09B0B1F8_lobby_task;
extern s16 D_09B0B210_lobby_task;
extern s16 D_09B0B212_lobby_task;
extern s16 D_09B0B214_lobby_task;
extern s16 D_09B0B216_lobby_task;
extern s16 D_09B0B218_lobby_task;
extern s16 D_09B0B21A_lobby_task;
extern s16 D_09B0B21C_lobby_task;
extern s16 D_09B0B21E_lobby_task;
extern s16 D_09B0B220_lobby_task;
extern Color D_09B0B228_lobby_task;

extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, u8, s32, s32, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern void func_08831338(Unk089CBBEC *, s32, s16, u16, u16, s32, s32, s32, u8);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern Item *func_09AEA638_lobby_task(Unk09B22D70_A888 *, s32, s32 *);
extern u8 func_09AEC400_lobby_task(Unk09B22D70_A888 *, u16 *, u16);

/* Page of seven items of one kind, with marks on the ones in use. */
void func_09AEA080_lobby_task(Unk09B22D70_A888 *self, s32 kind, s32 sel, s32 count, u16 *slots, s32 flags) {
    char title[0x40];
    Color col;
    s32 pos;
    s32 cur;
    s32 rows;
    s32 mark;
    s32 dim;
    s32 color;
    s32 page;
    s32 pages;
    s32 rem;
    s32 skip;
    s32 j;
    s32 i;
    Item *e;

    if (kind == -1) {
        func_0882F580(D_089CBBEC, D_09B0B1E8_lobby_task, D_09B0B168_lobby_task, -1, 0xFF, 0);
        return;
    }
    col = D_09B0B228_lobby_task;
    dim = flags & 1;
    if (dim != 0) {
        color = 10;
        D_09B0B1F2_lobby_task = 10;
        col.c[0] = (s32)col.c[0] >> 1;
        col.c[1] = (s32)col.c[1] >> 1;
        col.c[2] = (s32)col.c[2] >> 1;
        sel = -1;
    } else {
        color = 0;
        D_09B0B1F2_lobby_task = 5;
    }
    mark = sel % 7;
    page = sel / 7 + 1;
    pages = count / 7 + 1;
    rem = count % 7;
    if (rem == 0) {
        pages--;
    }
    if (kind < 5) {
        title[0] = 0;
        cur = slots[kind + 1];
    } else {
        title[0] = 0;
        cur = slots[0];
    }
    func_0882F580(D_089CBBEC, D_09B0B1E8_lobby_task, title, mark, 0xFF, 0);
    if (count == 0) {
        func_08890E38(D_08A631A8, 13);
        func_08891474(D_08A631A8, D_09B0B214_lobby_task, D_09B0B216_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C72_lobby_task));
        return;
    }
    func_08890E38(D_08A631A8, color);
    if (pages > 1) {
        func_08891474(D_08A631A8, D_09B0B210_lobby_task, D_09B0B212_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C6C_lobby_task), page, pages);
        if (dim == 0) {
            func_0882E6F0(D_089CBBEC, D_09B0B21C_lobby_task, D_09B0B21E_lobby_task, D_09B0B220_lobby_task, 0xF0);
        }
    }
    rows = 7;
    if (page == pages && rem != 0) {
        rows = rem;
    }
    skip = (page - 1) * 7;
    pos = 0;
    for (i = 0; i < skip; i++) {
        func_09AEA638_lobby_task(self, kind, &pos);
    }
    for (j = 0; j < rows; j++) {
        e = func_09AEA638_lobby_task(self, kind, &pos);
        func_08831338(D_089CBBEC, e->kind, (s16)e->id, (u16)D_09B0B214_lobby_task,
                      (u16)(D_09B0B216_lobby_task + D_09B0B1F8_lobby_task * j), (u16)D_09B0B218_lobby_task,
                      (u16)D_09B0B21A_lobby_task, 0xFF, dim);
        if (func_08850C9C(D_089CC438, pos - 1)) {
            func_0882BE60(D_089CBBEC, D_09B0B214_lobby_task,
                          D_09B0B216_lobby_task + D_09B0B1F8_lobby_task * j, D_09B0B218_lobby_task,
                          D_09B0B21A_lobby_task, col.c[0], col.c[1], col.c[2], 0x16C);
        }
        if (pos - 1 == cur) {
            func_0882BE60(D_089CBBEC, D_09B0B214_lobby_task,
                          D_09B0B216_lobby_task + D_09B0B1F8_lobby_task * j, D_09B0B218_lobby_task,
                          D_09B0B21A_lobby_task, col.c[0], col.c[1], col.c[2], 0x49);
        }
        if ((u8)func_09AEC400_lobby_task(self, slots, pos - 1) == 1) {
            func_08890E38(D_08A631A8, color);
        } else {
            func_08890E38(D_08A631A8, 10);
        }
        func_08891474(D_08A631A8, (s16)D_09B0B1F4_lobby_task,
                      D_09B0B1F6_lobby_task + D_09B0B1F8_lobby_task * j,
                      func_0885C968(D_08A62C54, e->kind, e->id));
    }
}
