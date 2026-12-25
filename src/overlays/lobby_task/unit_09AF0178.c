/* unit_09AF0178: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0178_lobby_task.
 */
#include "unk_lobby_parts.h"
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

s32 func_09AF0178_lobby_task(Unk09B22D70_D80C *m) {
    u16 pad = func_0884FB6C(D_089CC438);
    Unk09B22D70_D80C_14 *e = &m->unk14[m->unk6];

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x4000) {
        if (m->unk3 == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && m->unk5 == 1) {
            u8 first[3] = {0, 3, 8};

            Unk089CC438_696FC *r = &D_089CC438->unk4A0.unk6974C[m->unk6 + first[m->unkB]];

            if (r->unk0 != 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        } else {
            if (e->unk4 == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 1;
        }
    } else if (m->unk3 == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && m->unk5 == 1) {
        u8 lines[3] = {3, 5, 5};

        func_0881C2E4(D_089CBBEC, (u8 *)&m->unk6, pad, lines[m->unkB]);
        if (func_0881C398(D_089CBBEC, (u8 *)&m->unkB, pad, 3) != 0) {
            m->unk6 = 0;
        }
    } else {
        m->unk6 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, m->unk6, m->unk7);
    }
    return 2;
}
