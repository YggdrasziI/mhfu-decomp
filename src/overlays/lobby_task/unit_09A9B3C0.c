/* unit_09A9B3C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9B3C0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9EDC8_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9B3C0_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (p->unk0 == 0x24) {
        if (p->unk4 == 0x1E) {
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 6;
        } else {
            p->unk2C.unk10 = 0;
        }
    } else if (p->unk0 == 0x23) {
        if (func_09C19080(D_09CFB798_game_sub, 0xE) == 1 && func_0884FB38(D_089CC438, 0x199) == 0) {
            func_09A9EDC8_lobby_task(p, 0x199, a2);
            func_09A9EDC8_lobby_task(p, 0x198, a2);
            func_09A9EDC8_lobby_task(p, 0x197, a2);
            func_09A9EDC8_lobby_task(p, 0x21, a2);
            func_09A9EDC8_lobby_task(p, 0x20, a2);
            func_09A9EDC8_lobby_task(p, 0x1F, a2);
            func_09A9EDC8_lobby_task(p, 0x1E, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x3C;
        } else if (func_09C19080(D_09CFB798_game_sub, 0xB) == 1 && func_0884FB38(D_089CC438, 0x198) == 0) {
            func_09A9EDC8_lobby_task(p, 0x198, a2);
            func_09A9EDC8_lobby_task(p, 0x197, a2);
            func_09A9EDC8_lobby_task(p, 0x21, a2);
            func_09A9EDC8_lobby_task(p, 0x20, a2);
            func_09A9EDC8_lobby_task(p, 0x1F, a2);
            func_09A9EDC8_lobby_task(p, 0x1E, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x37;
        } else if (func_09C19080(D_09CFB798_game_sub, 0xA) == 1 && func_0884FB38(D_089CC438, 0x197) == 0) {
            func_09A9EDC8_lobby_task(p, 0x197, a2);
            func_09A9EDC8_lobby_task(p, 0x21, a2);
            func_09A9EDC8_lobby_task(p, 0x20, a2);
            func_09A9EDC8_lobby_task(p, 0x1F, a2);
            func_09A9EDC8_lobby_task(p, 0x1E, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x31;
        } else if (func_09C19080(D_09CFB798_game_sub, 7) == 1 && func_0884FB38(D_089CC438, 0x21) == 0) {
            func_09A9EDC8_lobby_task(p, 0x21, a2);
            func_09A9EDC8_lobby_task(p, 0x20, a2);
            func_09A9EDC8_lobby_task(p, 0x1F, a2);
            func_09A9EDC8_lobby_task(p, 0x1E, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x1C;
        } else if (func_09C19580(D_09CFB798_game_sub, 0x14) == 1 && func_0884FB38(D_089CC438, 0x20) == 0) {
            func_09A9EDC8_lobby_task(p, 0x20, a2);
            func_09A9EDC8_lobby_task(p, 0x1F, a2);
            func_09A9EDC8_lobby_task(p, 0x1E, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x1A;
        } else if (func_09C19080(D_09CFB798_game_sub, 5) == 1 && func_0884FB38(D_089CC438, 0x1F) == 0) {
            func_09A9EDC8_lobby_task(p, 0x1F, a2);
            func_09A9EDC8_lobby_task(p, 0x1E, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x17;
        } else if (func_09C19080(D_09CFB798_game_sub, 2) == 1 && func_0884FB38(D_089CC438, 0x1E) == 0) {
            func_09A9EDC8_lobby_task(p, 0x1E, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x13;
        } else {
            p->unk2C.unk10 = 0xF;
        }
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
