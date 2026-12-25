/* unit_09A8FB48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FB48_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_net.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28;
extern u16 D_09B052DE_lobby_task;
extern u16 D_09B052E0_lobby_task;
extern u16 D_09B052E2_lobby_task;
extern u16 D_09B052E4_lobby_task;
extern s32 func_08899D00(Unk09A0B544 *, char *, char *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A8F678_lobby_task(char *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);

static inline u8 net_busy(Unk09A0B544 *p) {
    return p->unk12C0 != 0;
}

static inline s32 net_ok(Unk09A0B544 *p) {
    return p->unk1AF4 != 0;
}

/* Step at +0x1; returns 2 while busy, 1 after showing a message, 0 when done. */
s32 func_09A8FB48_lobby_task(char *arg0) {
    switch (*(s8 *)(arg0 + 0x1)) {
    case 0: {
        char *ent = func_09A8F678_lobby_task(arg0);
        u8 r;

        if (ent != 0) {
            r = func_08899D00(D_09A0B544, *(char **)(arg0 + 0x1C), *(u8 *)(ent + 0x5) != 0 ? arg0 + 0x90 : 0);
        }
        if (ent != 0 && r == 1) {
            *(s8 *)(arg0 + 0x1) += 1;
            break;
        }
        func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E2_lobby_task), 0x12);
        *(s8 *)(arg0 + 0x1) = 0;
        *(u8 *)(arg0 + 0x9) = 1;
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
                func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E4_lobby_task), 0x12);
                *(s8 *)(arg0 + 0x1) = 0;
                *(u8 *)(arg0 + 0x9) = 1;
                return 1;
            case 0x8012:
                func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E0_lobby_task), 0x12);
                *(s8 *)(arg0 + 0x1) = 0;
                *(u8 *)(arg0 + 0x9) = 1;
                return 1;
            case 0x8014:
                func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052E2_lobby_task), 0x12);
                *(s8 *)(arg0 + 0x1) = 0;
                *(u8 *)(arg0 + 0x9) = 1;
                return 1;
            case 0x8001:
                func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052DE_lobby_task), 0x12);
                *(s8 *)(arg0 + 0x1) = 0;
                *(u8 *)(arg0 + 0x9) = 1;
                return 1;
            default:
                func_09C2B730(D_09CFBC28, 2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052DE_lobby_task), 0x12);
                *(s8 *)(arg0 + 0x1) = 0;
                *(u8 *)(arg0 + 0x9) = 0;
                return 1;
            }
        }
        *(s8 *)(arg0 + 0x1) = 0;
        return 0;
    }
    }
    return 2;
}
