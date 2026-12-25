/* unit_09AC15D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC15D8_lobby_task.
 */
#include "unk_main.h"

/* Villager at work: walks, turns in three steps, and returns to its start point. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Npc {
    char pad0[0x80];
    char anim[0x3C]; /* 0x80 */
    u16 animBusy; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    char pad1D6[0x1E];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x8];
    Vec pos; /* 0x200 */
    char pad210[0x89];
    u8 action; /* 0x299 */
    char pad29A[0x17A];
    s32 timer; /* 0x414 */
    char pad418[0x6A];
    s8 h482; /* 0x482 */
    char pad483[0x2D];
    Vec target; /* 0x4B0 */
    char pad4C0[0x12];
    s16 h4D2; /* 0x4D2 */
    s16 h4D4; /* 0x4D4 */
    char pad4D6[0x18];
    u8 h4EE; /* 0x4EE */
    u8 h4EF; /* 0x4EF */
} Npc;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);

void func_09AC15D8_lobby_task(Npc *p) {
    switch (p->step) {
    case 0:
        p->h4EF = p->action;
        p->h4EE = 0;
        p->target.x = p->pos.x;
        p->target.y = p->pos.y;
        p->target.z = p->pos.z;
        p->target.w = p->pos.w;
        p->h4D2 = p->angle;
        p->step++;
    case 1:
        func_09ABD108_lobby_task(p, 0x41E, 0xC, 0, 0);
        p->step++;
        break;
    case 2:
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 42.0f)) {
            func_09ABD108_lobby_task(p, 0x43C, 0xE, 8, 0);
            p->timer = 20;
            p->h4D4 = -(0x1555 / p->timer);
            p->step++;
        }
        break;
    case 3:
        if (p->timer != 0) {
            p->angle += p->h4D4;
            p->timer--;
        }
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 62.0f)) {
            func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x2C, 0);
            p->step++;
        }
        break;
    case 4:
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 80.0f)) {
            func_09ABD108_lobby_task(p, 0x43C, 0xE, 8, 0);
            p->timer = 20;
            p->h4D4 = 0x2AAB / p->timer;
            p->step++;
        }
        break;
    case 5:
        if (p->timer != 0) {
            p->angle += p->h4D4;
            p->timer--;
        }
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 62.0f)) {
            func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x52, 0);
            p->step++;
        }
        break;
    case 6:
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 142.0f)) {
            func_09ABD108_lobby_task(p, 0x43C, 0xE, 8, 0);
            p->timer = 20;
            p->h4D4 = -0x1555 / p->timer;
            p->step++;
        }
        break;
    case 7:
        if (p->timer != 0) {
            p->angle += p->h4D4;
            p->timer--;
        }
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 62.0f)) {
            if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
                p->step = 20;
            } else {
                func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x90, 0);
                p->step++;
            }
        }
        break;
    case 8:
        if ((p->animBusy & 1) == 0) {
            p->pos.x = p->target.x;
            p->pos.y = p->target.y;
            p->pos.z = p->target.z;
            p->pos.w = p->target.w;
            p->angle = p->h4D2;
            func_09ABD108_lobby_task(p, 0x41E, 0, 0, 0);
            p->step = 2;
        }
        break;
    case 20:
        p->h482 = 1;
        func_09ABD108_lobby_task(p, 0x407, 0x16, 0xE, 0);
        p->step++;
        break;
    case 21:
        p->h482 = 1;
        if ((p->animBusy & 1) == 0) {
            p->timer = (func_088900C4(D_08A631A0, 1) & 0x3F) + 0x40;
            p->step++;
        }
        break;
    case 22:
        if (p->timer != 0) {
            p->timer--;
        }
        if (p->timer == 0) {
            func_09ABD108_lobby_task(p, 0x427, 4, 0, 0);
            p->step++;
        }
        break;
    case 23:
        if ((p->animBusy & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x41E, 0xE, 0x90, 0);
            p->step = 8;
        }
        break;
    }
}
