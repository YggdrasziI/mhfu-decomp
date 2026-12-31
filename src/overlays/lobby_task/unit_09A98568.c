/* unit_09A98568: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98568_lobby_task.
 */
#include "unk_objects.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk09B23820 *D_09B23820_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1AC10(Unk09CFB798 *);
extern void func_09A95FB8_lobby_task(Unk09B22D70 *, s32);
extern void func_09A86290_lobby_task(Unk09B23820 *);
extern void func_09A87260_lobby_task(Unk09B23820 *, u8);

void func_09A98568_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (func_0884FB38(D_089CC438, 0x2C) == 0) {
        if (func_0884FB38(D_089CC438, 0x17F) == 0) {
            func_09A95FB8_lobby_task(p, 1);
        } else if (func_0884FB38(D_089CC438, 4) == 0) {
            func_09A95FB8_lobby_task(p, 2);
        } else if (func_0884FB38(D_089CC438, 0x180) == 0) {
            func_09A95FB8_lobby_task(p, 3);
        }
    } else if (func_0884FB38(D_089CC438, 0x17F) == 0) {
        func_09A95FB8_lobby_task(p, 4);
    }
    if (func_09C19580(D_09CFB798_game_sub, 7) == 1) {
        if (func_09C19580(D_09CFB798_game_sub, 0x64) == 1 && func_0884FB38(D_089CC438, 0x190) == 0) {
            func_09A95FB8_lobby_task(p, 0x14);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x9) == 1 && func_0884FB38(D_089CC438, 0x181) == 0) {
            func_09A95FB8_lobby_task(p, 0x5);
        } else if (func_09C19580(D_09CFB798_game_sub, 0xA) == 1 && func_0884FB38(D_089CC438, 0x182) == 0) {
            func_09A95FB8_lobby_task(p, 0x6);
        } else if (func_09C19580(D_09CFB798_game_sub, 0xB) == 1 && func_0884FB38(D_089CC438, 0x183) == 0) {
            func_09A95FB8_lobby_task(p, 0x7);
        } else if (func_09C19580(D_09CFB798_game_sub, 0xC) == 1 && func_0884FB38(D_089CC438, 0x184) == 0) {
            func_09A95FB8_lobby_task(p, 0x8);
        } else if (func_09C19580(D_09CFB798_game_sub, 0xD) == 1 && func_0884FB38(D_089CC438, 0x185) == 0) {
            func_09A95FB8_lobby_task(p, 0x9);
        } else if (func_09C19580(D_09CFB798_game_sub, 0xE) == 1 && func_0884FB38(D_089CC438, 0x186) == 0) {
            func_09A95FB8_lobby_task(p, 0xA);
        } else if (func_09C19580(D_09CFB798_game_sub, 0xF) == 1 && func_0884FB38(D_089CC438, 0x187) == 0) {
            func_09A95FB8_lobby_task(p, 0xB);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x10) == 1 && func_0884FB38(D_089CC438, 0x188) == 0) {
            func_09A95FB8_lobby_task(p, 0xC);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x11) == 1 && func_0884FB38(D_089CC438, 0x189) == 0) {
            func_09A95FB8_lobby_task(p, 0xD);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x12) == 1 && func_0884FB38(D_089CC438, 0x18A) == 0) {
            func_09A95FB8_lobby_task(p, 0xE);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x13) == 1 && func_0884FB38(D_089CC438, 0x18B) == 0) {
            func_09A95FB8_lobby_task(p, 0xF);
        } else if (func_09C1AC10(D_09CFB798_game_sub) == 1 && func_0884FB38(D_089CC438, 0x18C) == 0) {
            func_09A95FB8_lobby_task(p, 0x10);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x15) == 1 && func_0884FB38(D_089CC438, 0x18D) == 0) {
            func_09A95FB8_lobby_task(p, 0x11);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x16) == 1 && func_0884FB38(D_089CC438, 0x18E) == 0) {
            func_09A95FB8_lobby_task(p, 0x12);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x2B) == 1 && func_0884FB38(D_089CC438, 0x18F) == 0) {
            func_09A95FB8_lobby_task(p, 0x13);
        } else if (func_09C19580(D_09CFB798_game_sub, 0x7E) == 1 && func_0884FB38(D_089CC438, 0x191) == 0) {
            func_09A95FB8_lobby_task(p, 0x15);
        } else {
            func_09A86290_lobby_task(D_09B23820_lobby_task);
            func_09A87260_lobby_task(D_09B23820_lobby_task, 0);
            p->unk0 = 2;
        }
    }
}
