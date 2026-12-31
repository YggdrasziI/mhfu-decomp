/* unit_09A993B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A993B8_lobby_task.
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
extern void func_09A9EDC8_lobby_task(char *, s32, s32);
extern void func_09A9ED58_lobby_task(char *, UnkObj_A *, s32);

void func_09A993B8_lobby_task(Unk09B22D70 *arg0, UnkObj_A *arg1, s32 arg2) {
    if (func_0884FB38(D_089CC438, 0x18) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x18, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x6;
    } else if (func_09C19080(D_09CFB798_game_sub, 6) == 1 && func_0884FB38(D_089CC438, 0x1B) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x1B, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x1A, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x19, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0x14;
    } else if (func_09C19080(D_09CFB798_game_sub, 4) == 1 && func_0884FB38(D_089CC438, 0x1A) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x1A, arg2);
        func_09A9EDC8_lobby_task((char *)arg0, 0x19, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0xF;
    } else if (func_09C19080(D_09CFB798_game_sub, 2) == 1 && func_0884FB38(D_089CC438, 0x19) == 0) {
        func_09A9EDC8_lobby_task((char *)arg0, 0x19, arg2);
        func_09A9ED58_lobby_task((char *)arg0, arg1, arg2);
        arg0->unk2C.unk10 = 0xB;
    } else {
        arg0->unk2C.unk10 = 0x0;
    }
}
