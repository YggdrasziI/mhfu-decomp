/* unit_09A64290: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64290_lobby_task.
 */
#include "unk_lobby.h"

/* Step of the exchange menu: returns 3 when it is left, 2 while it runs. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    s32 id;
    s32 state;
    s32 unk8;
} Ent;

typedef struct Menu {
    s8 unk0;
    s8 step;   /* 0x1 */
    s8 unk2;
    s8 kind;   /* 0x3 */
    s8 unk4;
    s8 row;    /* 0x5 */
    s8 yes;    /* 0x6 */
    s8 unk7;
    s16 page;  /* 0x8 */
    s16 pages; /* 0xA */
    s32 cur;   /* 0xC */
    s32 count; /* 0x10 */
    s16 wait;  /* 0x14 */
    s16 flags; /* 0x16 */
    char *text; /* 0x18 */
    Ent ent[27]; /* 0x1C */
    u8 unk160[0x144]; /* 0x160 */
} Menu;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05C80_lobby_task;
extern u16 D_09B05C82_lobby_task;
extern u16 D_09B05C8A_lobby_task;

extern s32 func_09A64648_lobby_task(Menu *);
extern void func_09A64840_lobby_task(Menu *);
extern void func_09A65AA8_lobby_task(Menu *);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern u8 func_09A646D8_lobby_task(Menu *);
extern s32 func_09A646F8_lobby_task(Menu *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A65470_lobby_task(Menu *);
extern void func_09A65578_lobby_task(Menu *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A65E48_lobby_task(Menu *);
extern s32 func_09A66060_lobby_task(Menu *);
extern void func_09A662A0_lobby_task(Menu *);
extern void func_09A66450_lobby_task(Menu *);

s32 func_09A64290_lobby_task(Menu *arg0) {
    switch (arg0->step) {
    case 0:
        arg0->unk2 = 3;
        arg0->kind = 0;
        arg0->step++;
        break;
    case 1:
        switch (func_09A64648_lobby_task(arg0)) {
        case 0:
            switch (arg0->kind) {
            case 0:
                arg0->page = 0;
                arg0->row = 0;
                arg0->cur = 0;
                func_09A64840_lobby_task(arg0);
                arg0->wait = 6;
                arg0->step = 2;
                break;
            case 1:
                arg0->page = 0;
                arg0->row = 0;
                arg0->cur = 0;
                arg0->unk4 = 0;
                func_09A65AA8_lobby_task(arg0);
                arg0->wait = 6;
                arg0->step = 2;
                break;
            case 2:
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x1F, 0);
                arg0->step = 6;
                break;
            }
            break;
        case 3:
            return 3;
        }
        break;
    case 2:
        if (func_09A646D8_lobby_task(arg0) == 1) {
            if (arg0->kind == 0) {
                arg0->step = 4;
            } else {
                arg0->step = 7;
            }
        }
        break;
    case 3:
        if (func_09A646D8_lobby_task(arg0) == 1) {
            arg0->step = 1;
        }
        break;
    case 4:
        switch (func_09A646F8_lobby_task(arg0)) {
        case 0:
            arg0->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C82_lobby_task);
            arg0->yes = 0;
            arg0->flags |= 1;
            arg0->step++;
            break;
        case 3:
            arg0->wait = 6;
            arg0->step = 3;
            break;
        }
        break;
    case 5:
        switch (func_09A65470_lobby_task(arg0)) {
        case 0:
            arg0->flags &= ~1;
            func_09A65578_lobby_task(arg0);
            func_09A64840_lobby_task(arg0);
            arg0->step = 4;
            break;
        case 3:
            arg0->flags &= ~1;
            arg0->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C80_lobby_task);
            arg0->step = 4;
            break;
        }
        break;
    case 6:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->step = 1;
        }
        break;
    case 7:
        switch (func_09A65E48_lobby_task(arg0)) {
        case 0:
            arg0->unk7 = 1;
            arg0->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C8A_lobby_task);
            arg0->step++;
            break;
        case 3:
            arg0->wait = 6;
            arg0->step = 3;
            break;
        }
        break;
    case 8:
        switch (func_09A66060_lobby_task(arg0)) {
        case 0:
            arg0->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C82_lobby_task);
            arg0->yes = 0;
            arg0->flags |= 1;
            arg0->step++;
            break;
        case 3:
            func_09A65AA8_lobby_task(arg0);
            arg0->step--;
            break;
        }
        break;
    case 9:
        switch (func_09A65470_lobby_task(arg0)) {
        case 0:
            arg0->flags &= ~1;
            func_09A662A0_lobby_task(arg0);
            func_09A65AA8_lobby_task(arg0);
            arg0->step = 7;
            break;
        case 3:
            arg0->flags &= ~1;
            func_09A65AA8_lobby_task(arg0);
            arg0->step = 7;
            break;
        }
        break;
    }
    func_09A66450_lobby_task(arg0);
    return 2;
}
