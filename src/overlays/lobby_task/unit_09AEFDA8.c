/* unit_09AEFDA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEFDA8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Fills the list for the chosen mode, locks the lines and sets the help text. */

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
extern Unk09CFB898 *D_09CFB898_game_sub;
extern u16 D_09B054D0_lobby_task;
extern u16 D_09B054D2_lobby_task;
extern u16 D_09B054DA_lobby_task;
extern u16 D_09B054DC_lobby_task;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09C1B600(Unk09CFB898 *);
extern u8 func_09AF0C78_lobby_task(Unk09B22D70_D80C *, u32);
extern void func_09AF0F50_lobby_task(Unk09B22D70_D80C *);
extern void func_09AF13E8_lobby_task(Unk09B22D70_D80C *);

static inline s8 find_free(Unk089CC438 *g) {
    u8 i = 0;

    do {
        if (g->unk4A0.unk6974C[i].unk0 == 0) {
            return i;
        }
    } while (++i < 13);
    return -1;
}

/* Locks every line that can still be taken. */
#define LOCK_LINES(m, i)                  \
    for (i = 0; i < 5; i++) {             \
        Unk09B22D70_D80C_14 *e = &(m)->unk14[i];          \
                                          \
        if (e->unk4 == 0) {              \
            e->unk4 = 1;                 \
        }                                 \
    }

void func_09AEFDA8_lobby_task(Unk09B22D70_D80C *m) {
    s32 i;

    switch (m->unk5) {
    case 0:
        if (m->unk3 == 0) {
            func_09AF0F50_lobby_task(m);
            for (i = 0; i < 5; i++) {
                Unk09B22D70_D80C_14 *e = &m->unk14[i];

                if (e->unk4 == 0) {
                    if (func_09AF0C78_lobby_task(m, e->unk0) == 0) {
                        e->unk4 = 1;
                    }
                }
            }
            if (func_0884FB38(D_089CC438, 7) == 1) {
                if ((s8)func_09C1B600(D_09CFB898_game_sub) >= m->unkA) {
                    LOCK_LINES(m, i)
                    m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
                } else {
                    m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
                }
            } else {
                if (find_free(D_089CC438) == -1) {
                    LOCK_LINES(m, i)
                    m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
                } else {
                    m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
                }
            }
            m->unk7 = 5;
        } else {
            func_09AF0F50_lobby_task(m);
            if (func_0884FB38(D_089CC438, 0x25) == 0) {
                LOCK_LINES(m, i)
                m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
            } else if (m->unkA == 1) {
                LOCK_LINES(m, i)
                m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
            } else if ((s8)func_09C1B600(D_09CFB898_game_sub) >= m->unkA) {
                LOCK_LINES(m, i)
                m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DA_lobby_task);
            } else {
                m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
            }
            m->unk7 = 5;
        }
        break;
    case 1:
        func_09AF13E8_lobby_task(m);
        if ((s8)func_09C1B600(D_09CFB898_game_sub) == 1) {
            LOCK_LINES(m, i)
            m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DC_lobby_task);
        } else {
            m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D2_lobby_task);
        }
        m->unk7 = 5;
        break;
    }
}
