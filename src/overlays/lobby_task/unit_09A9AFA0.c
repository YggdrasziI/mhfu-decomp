/* unit_09A9AFA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9AFA0_lobby_task.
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
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern void func_09A9EDC8_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9AFA0_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (func_0884FB38(D_089CC438, 0x63) == 1 && func_0884FB38(D_089CC438, 0x5F) == 0) {
        func_09A9EDC8_lobby_task(p, 0x5F, a2);
        func_09A9ED58_lobby_task(p, a1, a2);
        p->unk2C.unk10 = 0x22;
    } else if (func_0884FB38(D_089CC438, 7) == 1) {
        if (func_0884FB38(D_089CC438, 0x26) == 0) {
            func_09A9EDC8_lobby_task(p, 0x26, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 5;
        } else if (func_0884FB38(D_089CC438, 0x25) == 1) {
            if (func_09C19080(D_09CFB798_game_sub, 6) == 1 && func_0884FB38(D_089CC438, 0x2A) == 0) {
                func_09A9EDC8_lobby_task(p, 0x2A, a2);
                func_09A9EDC8_lobby_task(p, 0x29, a2);
                func_09A9EDC8_lobby_task(p, 0x28, a2);
                func_09A9EDC8_lobby_task(p, 0x27, a2);
                func_09A9ED58_lobby_task(p, a1, a2);
                p->unk2C.unk10 = 0x16;
            } else if (func_09C19080(D_09CFB798_game_sub, 5) == 1 && func_0884FB38(D_089CC438, 0x29) == 0) {
                func_09A9EDC8_lobby_task(p, 0x29, a2);
                func_09A9EDC8_lobby_task(p, 0x28, a2);
                func_09A9EDC8_lobby_task(p, 0x27, a2);
                func_09A9ED58_lobby_task(p, a1, a2);
                p->unk2C.unk10 = 0x14;
            } else if (func_09C19080(D_09CFB798_game_sub, 3) == 1 && func_0884FB38(D_089CC438, 0x28) == 0) {
                func_09A9EDC8_lobby_task(p, 0x28, a2);
                func_09A9EDC8_lobby_task(p, 0x27, a2);
                func_09A9ED58_lobby_task(p, a1, a2);
                p->unk2C.unk10 = 0x12;
            } else if (func_09C19080(D_09CFB798_game_sub, 2) == 1 && func_0884FB38(D_089CC438, 0x27) == 0) {
                func_09A9EDC8_lobby_task(p, 0x27, a2);
                func_09A9ED58_lobby_task(p, a1, a2);
                p->unk2C.unk10 = 0x10;
            } else {
                p->unk2C.unk10 = 0;
            }
        } else {
            p->unk2C.unk10 = 0;
        }
    } else if (func_0884FB38(D_089CC438, 0x5E) == 0) {
        func_09A9EDC8_lobby_task(p, 0x5E, a2);
        func_09A9ED58_lobby_task(p, a1, a2);
        p->unk2C.unk10 = 0x1B;
    } else {
        p->unk2C.unk10 = 0x18;
    }
}
