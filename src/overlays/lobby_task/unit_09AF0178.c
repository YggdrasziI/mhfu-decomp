/* unit_09AF0178: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0178_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Line of the list: 0 confirm, 1 locked line, 3 cancel, 2 moves the cursor. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
typedef struct {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 state;
    /* 0x08 */ Unk089CC438_696FC rec;
} Entry;

typedef struct {
    /* 0x00 */ u8 last;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ s8 step;
    /* 0x03 */ u8 kind;
    /* 0x04 */ s8 count;
    /* 0x05 */ s8 mode;
    /* 0x06 */ s8 cur;
    /* 0x07 */ u8 lines;
    /* 0x08 */ s8 yesno;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 limit;
    /* 0x0B */ s8 page;
    /* 0x0C */ s16 timer;
    /* 0x0E */ s16 flags;
    /* 0x10 */ char *text;
    /* 0x14 */ Entry ent[5];
    /* 0x26C */ s8 name[16];
} Menu;

typedef struct {
    /* 0x00000 */ u8 unk0[0x694A8];
    /* 0x694A8 */ Unk089CC438_696FC special;
    /* 0x69518 */ Unk089CC438_696FC offer[5];
} Save;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C398(Unk089CBBEC *, u8 *, u16, u8);

s32 func_09AF0178_lobby_task(Menu *m) {
    u16 pad = func_0884FB6C(D_089CC438);
    Entry *e = &m->ent[m->cur];

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x4000) {
        if (m->kind == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && m->mode == 1) {
            u8 first[3] = {0, 3, 8};

            Unk089CC438_696FC *r = &D_089CC438->unk4A0.unk6974C[m->cur + first[m->page]];

            if (r->unk0 != 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else {
            if (e->state == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 1;
        }
    } else if (m->kind == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && m->mode == 1) {
        u8 lines[3] = {3, 5, 5};

        func_0881C2E4(D_089CBBEC, (u8 *)&m->cur, pad, lines[m->page]);
        if (func_0881C398(D_089CBBEC, (u8 *)&m->page, pad, 3) != 0) {
            m->cur = 0;
        }
    } else {
        m->cur = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, m->cur, m->lines);
    }
    return 2;
}
