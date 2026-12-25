/* unit_09A99C28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A99C28_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A9EDC8_lobby_task(char *, s32, s32);
extern void func_09A9ED58_lobby_task(char *, UnkObj_A *, s32);
extern void func_09A95EE8_lobby_task(char *, UnkObj_A *);
extern u8 func_09A9A060_lobby_task(Unk09B22D70 *);

void func_09A99C28_lobby_task(Unk09B22D70 *arg0, UnkObj_A *arg1, s32 arg2) {
    if (func_0884FB38(D_089CC438, 0x51) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x51, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0xE;
    } else if (*(s32 *)arg0 == 0x24) {
        switch (arg0->unk4) {
        case 0x22:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x17;
            }
            break;
        case 0x23:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x1E;
            }
            break;
        case 0x24:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x26;
            }
            break;
        case 0x25:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x2D;
            }
            break;
        case 0x26:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x35;
            }
            break;
        case 0x27:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x3C;
            }
            break;
        case 0x28:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x73;
            }
            break;
        case 0x29:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x45;
            }
            break;
        case 0x2A:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x78;
            }
            break;
        case 0x2B:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x4C;
            }
            break;
        case 0x2C:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x7D;
            }
            break;
        case 0x2D:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x58;
            }
            break;
        case 0x2E:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x61;
            }
            break;
        case 0x2F:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            if (func_09A9A060_lobby_task(arg0) == 1) {
                arg0->unk2C.unk10 = 0x53;
            } else {
                arg0->unk2C.unk10 = 0x69;
            }
            break;
        case 0x30:
            func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
            arg0->unk2C.unk10 = 0x82;
            break;
        default:
            arg0->unk2C.unk10 = 0x0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task((char *)arg0, arg1);
    }
}
