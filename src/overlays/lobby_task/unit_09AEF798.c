/* unit_09AEF798: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF798_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Steps of the menu: choice of the list, line, confirmation. 3 when it is left. */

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
extern u16 D_09B054D0_lobby_task;
extern u16 D_09B054D2_lobby_task;
extern u16 D_09B054D4_lobby_task;
extern u16 D_09B054D6_lobby_task;
extern u16 D_09B054D8_lobby_task;
extern u16 D_09B054DE_lobby_task;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 memcmp(void *, void *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_088571F8(Unk089CC438 *, Unk089CC438_696FC *);
extern void func_088571E8(Unk089CC438 *);
extern void func_09AEF768_lobby_task(Unk09B22D70_D80C *);
extern s32 func_09AEFCB8_lobby_task(Unk09B22D70_D80C *);
extern u8 func_09AEFD88_lobby_task(Unk09B22D70_D80C *);
extern void func_09AEFDA8_lobby_task(Unk09B22D70_D80C *);
extern s32 func_09AF0178_lobby_task(Unk09B22D70_D80C *);
extern s32 func_09AF03B8_lobby_task(Unk09B22D70_D80C *);
extern void func_09AF04C0_lobby_task(Unk09B22D70_D80C *);
extern void func_09AF1728_lobby_task(Unk09B22D70_D80C *);

static inline u8 is_current(Unk089CC438 *g, Unk089CC438_696FC *e) {
    if (g->unk4A0.unk69254.unk238 == 1 && e->unk0 != 0) {
        u8 slot = g->unk4A0.unk69254.unk23B;

        if ((s8)slot == -1) {
            return 0;
        }
        if (memcmp(&g->unk4A0.unk69254.unk8[slot].unk60, &e->unk60, 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_09AEF798_lobby_task(Unk09B22D70_D80C *m) {
    Unk09B22D70_D80C_14 *e;

    switch (m->unk2) {
    case 0:
        m->unk4 = 2;
        m->unk5 = 0;
        m->unk2++;
        break;
    case 1:
        switch (func_09AEFCB8_lobby_task(m)) {
        case 0:
            func_09AEF768_lobby_task(m);
            func_09AEFDA8_lobby_task(m);
            m->unk6 = 0;
            m->unkB = 0;
            m->unk2++;
            break;
        case 3:
            return 3;
        }
        break;
    case 2:
        if (func_09AEFD88_lobby_task(m) == 1) {
            m->unk2 = 4;
        }
        break;
    case 3:
        if (func_09AEFD88_lobby_task(m) == 1) {
            m->unk2 = 1;
        }
        break;
    case 4:
        switch (func_09AF0178_lobby_task(m)) {
        case 0:
            switch (m->unk5) {
            case 0:
                e = &m->unk14[m->unk6];
                if (e->unk0 == 0) {
                    m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D6_lobby_task);
                } else {
                    m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D4_lobby_task);
                }
                m->unk8 = 0;
                m->unkE |= 1;
                m->unk2++;
                break;
            case 1:
                m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D8_lobby_task);
                m->unk8 = 1;
                m->unkE |= 1;
                m->unk2 = 6;
                break;
            }
            break;
        case 3:
            m->unkC = 6;
            m->unk2 = 3;
            break;
        }
        break;
    case 5:
        switch (func_09AF03B8_lobby_task(m)) {
        case 0:
            m->unkE &= ~1;
            func_09AF04C0_lobby_task(m);
            func_09AEF768_lobby_task(m);
            func_09AEFDA8_lobby_task(m);
            m->unk2 = 4;
            break;
        case 3:
            m->unkE &= ~1;
            m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D0_lobby_task);
            m->unk2 = 4;
            break;
        }
        break;
    case 6:
        switch (func_09AF03B8_lobby_task(m)) {
        case 0:
            if (m->unk3 == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && m->unk5 == 1) {
                m->unkE &= ~1;
                func_09AF04C0_lobby_task(m);
                m->unk2 = 4;
            } else {
                e = &m->unk14[m->unk6];
                if (is_current(D_089CC438, &e->unk8) == 1) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                    m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054DE_lobby_task);
                    m->unk8 = 1;
                    m->unkE |= 1;
                    m->unk2++;
                } else {
                    m->unkE &= ~1;
                    func_088571F8(D_089CC438, &e->unk8);
                    func_09AF04C0_lobby_task(m);
                    func_09AEF768_lobby_task(m);
                    func_09AEFDA8_lobby_task(m);
                    m->unk2 = 4;
                }
            }
            break;
        case 3:
            m->unkE &= ~1;
            m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D2_lobby_task);
            m->unk2 = 4;
            break;
        }
        break;
    case 7:
        switch (func_09AF03B8_lobby_task(m)) {
        case 0:
            e = &m->unk14[m->unk6];
            m->unkE &= ~1;
            func_088571E8(D_089CC438);
            func_088571F8(D_089CC438, &e->unk8);
            func_09AF04C0_lobby_task(m);
            func_09AEF768_lobby_task(m);
            func_09AEFDA8_lobby_task(m);
            m->unk2 = 4;
            break;
        case 3:
            m->unkE &= ~1;
            m->unk10 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054D2_lobby_task);
            m->unk2 = 4;
            break;
        }
        break;
    }
    func_09AF1728_lobby_task(m);
    return 2;
}
