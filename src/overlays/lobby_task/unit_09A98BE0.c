/* unit_09A98BE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98BE0_lobby_task.
 */

#include "unk_objects.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);

void func_09A98BE0_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (p->unk0 == 0x24) {
        switch (p->unk4) {
        case 1:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xE;
            break;
        case 2:
            p->unk2C.unk10 = 0x24;
            break;
        case 3:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x27;
            break;
        case 4:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x17;
            break;
        case 5:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x31;
            break;
        case 6:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x38;
            break;
        case 7:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x3E;
            break;
        case 8:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x45;
            break;
        case 9:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x4C;
            break;
        case 10:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x53;
            break;
        case 11:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x5A;
            break;
        case 12:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x61;
            break;
        case 13:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x6B;
            break;
        case 14:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x71;
            break;
        case 15:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x76;
            break;
        case 16:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x7B;
            break;
        case 17:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x81;
            break;
        case 18:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x86;
            break;
        case 19:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x8C;
            break;
        case 20:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x95;
            break;
        case 21:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x9F;
            break;
        case 0:
        default:
            p->unk2C.unk10 = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
