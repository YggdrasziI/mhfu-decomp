/* unit_09A92560: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92560_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    u16 id;
    u16 bag;      /* count held in the bag */
    u16 unk4;
} Entry;

typedef struct Used {
    u16 id;
    u16 bag;
    u16 box;
} Used;

typedef struct Menu {
    s8 step;      /* 0x00 */
    s8 mode;      /* 0x01 */
    s8 slot;      /* 0x02 */
    s8 cursor;    /* 0x03 */
    s16 timer;    /* 0x04 */
    Used used[9]; /* 0x06 */
    u16 oldId[3]; /* 0x3C */
    u16 oldNum[3]; /* 0x42 */
    s8 usedCount; /* 0x48 */
    s32 count;    /* 0x4C */
    Entry ent[16]; /* 0x50 */
} Menu;

typedef struct Rec {
    u16 id;       /* 0x00 */
    u16 num;      /* 0x02 */
    u16 ids[12];  /* 0x04 */
    u8 vals[12];  /* 0x1C */
} Rec; /* 0x28 */

typedef struct Block {
    u8 last;      /* 0x00 */
    char pad1[0xAF];
    Rec rec[3];   /* 0xB0 */
} Block;

extern Unk089CC438 *D_089CC438;
extern s32 D_09B22D70_lobby_task;
extern char *D_089CBBEC;
extern char *D_08A631A8;
extern char D_09B04C38_lobby_task[];
extern char D_09B04C78_lobby_task[];
extern char D_09B04C80_lobby_task[];
extern char D_09B04C88_lobby_task[];
extern char D_09B04C90_lobby_task[];
extern char D_09B04CA8_lobby_task[];
extern char D_09B04C60_lobby_task[];
extern u16 D_09B04C44_lobby_task;
extern u16 D_09B04C46_lobby_task;
extern u16 D_09B04C48_lobby_task;
extern u16 D_09B04C5C_lobby_task;
extern u16 D_09B04C5E_lobby_task;
extern u16 D_09B04C6C_lobby_task;
extern u16 D_09B04C6E_lobby_task;
extern u16 D_09B05CB8_lobby_task;
extern u16 D_09B05CBA_lobby_task;
extern u16 D_09B05CBC_lobby_task;
extern u16 D_09B05CBE_lobby_task;
extern u16 D_09B05CC0_lobby_task[];
extern u16 D_09B05CC2_lobby_task;

extern void func_08890E08(char *, s8);
extern void func_08825DA8(char *);
extern void func_08890DE8(char *, s8, u8);
extern void func_08890E38(char *, s8);
extern void func_0882F580(char *, char *, char *, s32, s32, s32);
extern char *func_09A7B790_lobby_task(s32, u16);
extern s16 func_08853064(Unk089CC438 *, char *, s16, s16);
extern u8 func_09A91D10_lobby_task(Menu *, u8);
extern u8 func_09A91D68_lobby_task(Menu *, u16);
extern u8 func_09A91D38_lobby_task(Menu *, u8);
extern u8 func_09A91E08_lobby_task(Menu *, u16);
extern char *func_08851528(Unk089CC438 *, u16);
extern void func_0882FC50(char *, char *, char *, s32);
extern void func_08892148(char *, s16, s16, s8, char *, ...);
extern void func_088915B0(char *, s16, s16, s32, char *, ...);

void func_09A92560_lobby_task(Menu *o) {
    Block *b = (Block *)((char *)D_089CC438 + 0x6A238);
    char *ui = D_089CBBEC;
    char *s;
    s32 color;
    s32 i;
    u16 x;
    s16 y;

    *(u8 *)(ui + 0x534) = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8(ui);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882F580(D_089CBBEC, D_09B04C38_lobby_task, D_09B04C78_lobby_task, o->slot, 0xFF, 0);
    s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CC0_lobby_task[0]);
    x = func_08853064(D_089CC438, s, D_09B04C5C_lobby_task + 0x3F, 0xE);
    y = D_09B04C5E_lobby_task;
    func_088915B0(D_08A631A8, x, y, 5, D_09B04C80_lobby_task, s);
    for (i = 0; i < 3; i++) {
        if (func_09A91D10_lobby_task(o, i) == 1 && o->cursor < o->count) {
            if (func_09A91D68_lobby_task(o, o->ent[o->cursor].id)) {
                if (func_09A91D38_lobby_task(o, i) == 0) {
                    color = 0;
                } else {
                    color = 9;
                }
            } else {
                if (func_09A91E08_lobby_task(o, o->ent[o->cursor].id)) {
                    if (b->rec[i].num < 2) {
                        color = 0;
                    } else {
                        color = 9;
                    }
                } else {
                    color = 9;
                }
            }
        } else {
            color = 9;
        }
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CC0_lobby_task[i + 2]);
        func_088915B0(D_08A631A8, D_09B04C44_lobby_task,
                      y = (u16)(D_09B04C46_lobby_task + D_09B04C48_lobby_task * i), color, D_09B04C80_lobby_task, s);
        if (func_09A91D10_lobby_task(o, i) == 1) {
            if (func_09A91D38_lobby_task(o, i) == 0) {
                s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CC2_lobby_task);
                x = D_09B04C44_lobby_task + 0x2A;
                func_088915B0(D_08A631A8, x, y, color, D_09B04C80_lobby_task, s);
            } else {
                s = func_08851528(D_089CC438, b->rec[i].id);
                x = D_09B04C44_lobby_task + 0x2A;
                func_088915B0(D_08A631A8, x, y, color, D_09B04C80_lobby_task, s);
            }
            x = D_09B04C44_lobby_task + 0x9A;
            func_088915B0(D_08A631A8, x, y, color, D_09B04C88_lobby_task,
                          b->rec[i].num + 1);
        } else {
            x = D_09B04C44_lobby_task + 0x2A;
            func_088915B0(D_08A631A8, x, y, color, D_09B04C90_lobby_task);
            x = D_09B04C44_lobby_task + 0x9A;
            func_088915B0(D_08A631A8, x, y, color, D_09B04CA8_lobby_task);
        }
    }
    switch (o->step) {
    case 3:
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CB8_lobby_task);
        break;
    case 4:
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CBA_lobby_task);
        break;
    case 5:
        if (o->mode == 2) {
            s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CB8_lobby_task);
        } else {
            s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CBA_lobby_task);
        }
        break;
    default:
        return;
    }
    func_0882FC50(D_089CBBEC, D_09B04C60_lobby_task, s, 0xFF);
    if (o->step == 3) {
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CBC_lobby_task);
    } else {
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CBE_lobby_task);
    }
    func_08892148(D_08A631A8, D_09B04C6C_lobby_task, D_09B04C6E_lobby_task + 0x20, 2, s);
}
