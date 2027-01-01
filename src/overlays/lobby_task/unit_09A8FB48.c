/* unit_09A8FB48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FB48_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_net.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern u16 D_09B052DE_lobby_task;
extern u16 D_09B052E0_lobby_task;
extern u16 D_09B052E2_lobby_task;
extern u16 D_09B052E4_lobby_task;
extern s32 func_08899D00(Unk09A0B544 *, char *, char *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A8F678_lobby_task(Unk09B22D70_A780 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);

static inline u8 net_busy(Unk09A0B544 *p) {
    return p->unk12C0 != 0;
}

static inline s32 net_ok(Unk09A0B544 *p) {
    return p->unk1AF4 != 0;
}

/* Step at +0x1; returns 2 while busy, 1 after showing a message, 0 when done. */
s32 func_09A8FB48_lobby_task(Unk09B22D70_A780 *arg0) {
    switch (arg0->unk1) {
    case 0: {
        Unk09B22D70_A780_20 *ent = (Unk09B22D70_A780_20 *)func_09A8F678_lobby_task(arg0);
        u8 r;

        if (ent != 0) {
            r = func_08899D00(D_09A0B544, ((char *)arg0->unk1C), ent->unk5 != 0 ? (char *)&arg0->unk90 : 0);
        }
        if (ent != 0 && r == 1) {
            arg0->unk1 += 1;
            break;
        }
        func_09C2B730(D_09CFBC28_game_sub, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E2_lobby_task), 0x12);
        arg0->unk1 = 0;
        arg0->unk9 = 1;
        return 1;
    }
    case 1: {
        Unk09A0B544 *net = D_09A0B544;
        s32 err;

        if (net_busy(net)) {
            break;
        }
        err = net->unk1AF8;
        if ((net_ok(net) ^ 1) != 0) {
            switch (err) {
            case 0x8011:
                func_09C2B730(D_09CFBC28_game_sub, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E4_lobby_task), 0x12);
                arg0->unk1 = 0;
                arg0->unk9 = 1;
                return 1;
            case 0x8012:
                func_09C2B730(D_09CFBC28_game_sub, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E0_lobby_task), 0x12);
                arg0->unk1 = 0;
                arg0->unk9 = 1;
                return 1;
            case 0x8014:
                func_09C2B730(D_09CFBC28_game_sub, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E2_lobby_task), 0x12);
                arg0->unk1 = 0;
                arg0->unk9 = 1;
                return 1;
            case 0x8001:
                func_09C2B730(D_09CFBC28_game_sub, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052DE_lobby_task), 0x12);
                arg0->unk1 = 0;
                arg0->unk9 = 1;
                return 1;
            default:
                func_09C2B730(D_09CFBC28_game_sub, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052DE_lobby_task), 0x12);
                arg0->unk1 = 0;
                arg0->unk9 = 0;
                return 1;
            }
        }
        arg0->unk1 = 0;
        return 0;
    }
    }
    return 2;
}
