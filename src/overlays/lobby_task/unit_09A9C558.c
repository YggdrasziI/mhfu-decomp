/* unit_09A9C558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9C558_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

extern u8 func_09A9C928_lobby_task(Unk09B22D70 *);
extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9C558_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (p->unk0 == 0x24) {
        switch (p->unk4) {
        case 0x31:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0;
            break;
        case 0x32:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xBD;
            break;
        case 0x33:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xBD;
            break;
        case 0x34:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xB9;
            break;
        case 0x35:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x6E;
            break;
        case 0x36:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x73;
            break;
        case 0x37:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x78;
            break;
        case 0x38:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x7D;
            break;
        case 0x39:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0x80;
            }
            break;
        case 0x3A:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x84;
            break;
        case 0x3B:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0x8A;
            }
            break;
        case 0x3C:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x95;
            break;
        case 0x3D:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0x99;
            }
            break;
        case 0x3E:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x9D;
            break;
        case 0x3F:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0xA1;
            }
            break;
        case 0x40:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xA5;
            break;
        case 0x41:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0xA9;
            }
            break;
        case 0x42:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0xB1;
            }
            break;
        case 0x43:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xB7;
            break;
        case 0x44:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xF4;
            break;
        case 0x45:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0xC7;
            }
            break;
        case 0x46:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xD0;
            break;
        case 0x47:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0xD5;
            }
            break;
        case 0x48:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xDA;
            break;
        case 0x49:
            func_09A9ED58_lobby_task(p, a1, a2);
            if (func_09A9C928_lobby_task(p) == 1) {
                p->unk2C.unk10 = 0xC1;
            } else {
                p->unk2C.unk10 = 0xE0;
            }
            break;
        case 0x4A:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xE5;
            break;
        case 0x4B:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xED;
            break;
        case 0x4C:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x103;
            break;
        case 0x4D:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xFE;
            break;
        default:
            p->unk2C.unk10 = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
