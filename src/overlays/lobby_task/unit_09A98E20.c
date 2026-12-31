/* unit_09A98E20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98E20_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern void func_09A9EDC8_lobby_task(char *, s32, s32);
extern void func_09A9ED58_lobby_task(char *, UnkObj_A *, s32);

void func_09A98E20_lobby_task(Unk09B22D70 *arg0, UnkObj_A *arg1, s32 arg2) {
    if (func_0884FB38(D_089CC438, 0x13) == 0 && func_09C19580(D_09CFB798_game_sub, 0x64) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x4;
    } else if (func_09C19080(D_09CFB798_game_sub, 10) == 1 && func_0884FB38(D_089CC438, 0x194) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x194, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x193, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x192, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x17, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x16, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x15, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x14, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x28;
    } else if (func_09C19080(D_09CFB798_game_sub, 8) == 1 && func_0884FB38(D_089CC438, 0x193) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x193, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x192, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x17, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x16, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x15, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x14, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        if (func_0884FB38(D_089CC438, 0xEE) == 1) {
            arg0->unk2C.unk10 = 0x24;
        } else {
            arg0->unk2C.unk10 = 0x20;
        }
    } else if (func_09C19080(D_09CFB798_game_sub, 7) == 1 && func_0884FB38(D_089CC438, 0x192) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x192, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x17, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x16, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x15, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x14, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x1B;
    } else if (func_09C19080(D_09CFB798_game_sub, 6) == 1 && func_0884FB38(D_089CC438, 0x17) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x17, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x16, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x15, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x14, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x16;
    } else if (func_09C19080(D_09CFB798_game_sub, 5) == 1 && func_0884FB38(D_089CC438, 0x16) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x16, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x15, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x14, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x11;
    } else if (func_09C19080(D_09CFB798_game_sub, 4) == 1 && func_0884FB38(D_089CC438, 0x15) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x15, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x14, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0xC;
    } else if (func_09C19080(D_09CFB798_game_sub, 2) == 1 && func_0884FB38(D_089CC438, 0x14) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x14, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x13, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x8;
    } else {
        arg0->unk2C.unk10 = 0x0;
    }
}
