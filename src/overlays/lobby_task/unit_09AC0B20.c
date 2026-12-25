/* unit_09AC0B20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC0B20_lobby_task.
 */
#include "unk_lobby.h"

/* Villager that turns by a fixed angle, talks, then turns back. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Route {
    f32 x, y, z;
    s32 action; /* 0x0C */
    s32 h10;
} Route;

typedef struct Npc {
    char pad0[0x1D5];
    u8 step; /* 0x1D5 */
    char pad1D6[0x1E];
    s32 angle; /* 0x1F4 */
    char pad1F8[0xA1];
    u8 action; /* 0x299 */
    char pad29A[0x86];
    u16 turn; /* 0x320 */
    char pad322[0xF2];
    s32 timer; /* 0x414 */
    char pad418[0x6A];
    s8 h482; /* 0x482 */
    char pad483[0x53];
    s16 routeIdx; /* 0x4D6 */
    char pad4D8[0x8];
    Route *route; /* 0x4E0 */
    char pad4E4[0x1E];
    s16 turnStep; /* 0x502 */
    s16 turnTime; /* 0x504 */
} Npc;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, Npc *);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Npc *, s32, u16);

void func_09AC0B20_lobby_task(Npc *p) {
    Unk09B22D70 *talk = D_09B22D70_lobby_task;

    switch (p->step) {
    case 0:
        p->h482 = 1;
        p->turnTime = 0x3C;
        p->turn = 0xD556;
        p->turnStep = (s16)p->turn / p->turnTime;
        func_09ABD108_lobby_task(p, 0x409, 8, 0, 0);
        p->step++;
        break;
    case 1:
        p->h482 = 1;
        p->angle += p->turnStep;
        p->turnTime--;
        if (p->turnTime > 0) {
            return;
        }
        func_09ABD108_lobby_task(p, 0x40A, 8, 0, 0);
        p->step++;
        break;
    case 2:
        p->h482 = 1;
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)talk, p) == 1) {
            p->timer = 0x10;
            p->step++;
        }
        break;
    case 3:
        p->h482 = 1;
        p->timer--;
        if (p->timer <= 0) {
            p->timer = 8;
            func_09ABD108_lobby_task(p, 0x40B, 0x10, 0, 0);
            p->step++;
        }
        break;
    case 4:
        p->h482 = 1;
        p->timer--;
        if (p->timer <= 0) {
            p->turnTime = 0x3C;
            p->step++;
        }
        break;
    case 5:
        p->h482 = 1;
        p->angle -= p->turnStep;
        p->turnTime--;
        if (p->turnTime <= 0) {
            p->step++;
        }
        break;
    case 6:
        p->h482 = 1;
        if (p->route != 0) {
            func_09ABD3B8_lobby_task(p, 0, ((Route *)((char *)p->route + p->routeIdx * 20))->action);
        } else {
            func_09ABD3B8_lobby_task(p, 0, 0x6B);
        }
        break;
    }
}
