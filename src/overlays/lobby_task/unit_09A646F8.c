/* unit_09A646F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A646F8_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Item list of the menu: 0 confirm, 1 refused, 3 cancel, 2 moves the cursor. */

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

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk089CBBEC *D_089CBBEC;
extern s16 func_09A66410_lobby_task(Menu *);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);

s32 func_09A646F8_lobby_task(Menu *arg0) {
    Ent *e = &arg0->ent[arg0->cur];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A66410_lobby_task(arg0);

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x4000) {
        if (e->state == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 1;
    }
    if (func_0881C2E4(D_089CBBEC, (u8 *)&arg0->row, pad, n) == 0 &&
        func_0881C45C(D_089CBBEC, (u8 *)&arg0->page, pad, arg0->pages) != 0) {
        s32 last = func_09A66410_lobby_task(arg0) - 1;
        if (last < arg0->row) {
            arg0->row = last;
        }
    }
    arg0->cur = arg0->row + arg0->page * 8;
    return 2;
}
