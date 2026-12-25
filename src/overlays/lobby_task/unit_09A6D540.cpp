/* unit_09A6D540: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D540_lobby_task.
 * Owns 0x09B033D0 (.data, 12 bytes): pointer to member {0, -1, func_09A6D7E0_lobby_task};
 * jump table 0x09B0E728 (6 words).
 */
#include "unk_cards.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"

/* Scene step (state at +0x1C): opens the network session when the entry asks for
 * it, then sets the next step at +0x2C (pointer to member).
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6D7E0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A5242C *D_09A5242C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08852A60(Unk089CC438 *);
extern void func_08853E20(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_0889942C(Unk09A0B544 *, char *);
extern void func_08899954(Unk09A0B544 *, Unk089CC438 *, char *, s32);
extern void func_08899BB0(Unk09A0B544 *);
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);
extern void func_088EFFD8(Unk09A5242C *);
extern char *func_09A7B7D0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7C4E0_lobby_task(Unk09B22D70 *);

}

#define STATE(p) (p->unk1C)
#define SET_NEXT(p, f) { PMF pm = &C::f; if (pm) { *(PMF *)p->unk2C = pm; } }

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

static inline s32 net_flag(s32 k) {
    return (D_09A0B544->unk12C0 & k) != 0;
}

extern "C" void func_09A6D540_lobby_task(Unk09A0FDC4 *arg0) {
    char *e;

    if (online()) {
        if (D_09A1FDDC->unkD != 0) {
            D_09A0B544->unk1AFC = 1;
        }
    }
    switch (STATE(arg0)) {
    case 0:
        D_089CC438->unk28 = 0;
        func_09A7C4E0_lobby_task(D_09B22D70_lobby_task);
        if (D_09B22D70_lobby_task->unk24 == -1) {
            STATE(arg0) = -1;
            break;
        }
        e = func_09A7B7D0_lobby_task(D_09B22D70_lobby_task, D_09B22D70_lobby_task->unk24);
        if (!(*(u8 *)(e + 2) & 1)) {
            STATE(arg0) = -1;
            break;
        }
        STATE(arg0)++;
        break;
    case 1:
        if (!online()) {
            STATE(arg0) = -1;
            break;
        }
        STATE(arg0)++;
    case 2:
        func_08852A60(D_089CC438);
        func_08899954(D_09A0B544, (Unk089CC438 *)(&D_089CC438->unk4A0), (char *)D_089CC438->unk30[0].unk10, 0x7C);
        func_0889942C(D_09A0B544, (char *)&arg0->unk50);
        STATE(arg0)++;
        break;
    case 3:
        if (net_flag(8)) {
            break;
        }
        STATE(arg0)++;
    case 4:
        func_08899BB0(D_09A0B544);
        STATE(arg0)++;
    case 5:
        if (net_flag(0x20)) {
            break;
        }
        STATE(arg0) = -1;
    default:
        func_08853E20(D_089CC438);
        func_088EFFD8(D_09A5242C);
        D_09A5242C->unk4 = 0;
        if (online()) {
            s32 msg[2];

            msg[0] = 0;
            msg[1] = func_088900C4(D_08A631A0, 1);
            func_0889D8A8(D_09A0B544, 0, 2, msg);
        }
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A6D7E0_lobby_task);
        break;
    }
}
