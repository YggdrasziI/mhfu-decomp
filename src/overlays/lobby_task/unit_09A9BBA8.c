/* unit_09A9BBA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9BBA8_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_09A9F7E8_lobby_task(Unk09B22D70 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_08850618(Unk089CC438 *, s32);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern void func_09A95FB8_lobby_task(Unk09B22D70 *, s32);

void func_09A9BBA8_lobby_task(Unk09B22D70 *p) {
    if (func_09C19580(D_09CFB798_game_sub, 0x64) == 1 && func_0884FB38(D_089CC438, 0x1C9) == 0) {
        func_09A95FB8_lobby_task(p, 0x44);
    } else if (func_0884FB38(D_089CC438, 0x16F) == 0) {
        func_09A95FB8_lobby_task(p, 0x31);
    } else if (func_09A9F7E8_lobby_task(p) == 1) {
        func_09A95FB8_lobby_task(p, 0x34);
    } else if (D_089CC438->unk4A0.unk6A79B != 0) {
        func_09A95FB8_lobby_task(p, 0x32);
    } else if (D_089CC438->unk4A0.unk6A79C != 0) {
        func_09A95FB8_lobby_task(p, 0x33);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x1E) == 1 && func_0884FB38(D_089CC438, 0x170) == 0) {
        func_09A95FB8_lobby_task(p, 0x35);
    } else if (func_09C19580(D_09CFB798_game_sub, 0xB5) == 1 && func_0884FB38(D_089CC438, 0x1D1) == 0) {
        func_09A95FB8_lobby_task(p, 0x4C);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x5D) == 1 && func_0884FB38(D_089CC438, 0x17E) == 0) {
        func_09A95FB8_lobby_task(p, 0x43);
    } else if ((u8)func_08850618(D_089CC438, 0x3A) == 0 && func_09C19580(D_09CFB798_game_sub, 0xB4) == 1 && func_0884FB38(D_089CC438, 0x1D2) == 0) {
        func_09A95FB8_lobby_task(p, 0x4D);
    } else if (func_09C19080(D_09CFB798_game_sub, 0xE) == 1 && func_0884FB38(D_089CC438, 0x1D0) == 0) {
        func_09A95FB8_lobby_task(p, 0x4B);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x7C) == 1 && func_09C19580(D_09CFB798_game_sub, 0x7D) == 1 && func_0884FB38(D_089CC438, 0x1CF) == 0) {
        func_09A95FB8_lobby_task(p, 0x4A);
    } else if (func_09C19080(D_09CFB798_game_sub, 0xC) == 1 && func_0884FB38(D_089CC438, 0x1CE) == 0) {
        func_09A95FB8_lobby_task(p, 0x49);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x7A) == 1 && func_09C19580(D_09CFB798_game_sub, 0x7B) == 1 && func_0884FB38(D_089CC438, 0x1CD) == 0) {
        func_09A95FB8_lobby_task(p, 0x48);
    } else if (func_09C19080(D_09CFB798_game_sub, 0xB) == 1 && func_0884FB38(D_089CC438, 0x1CC) == 0) {
        func_09A95FB8_lobby_task(p, 0x47);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x78) == 1 && func_09C19580(D_09CFB798_game_sub, 0x79) == 1 && func_0884FB38(D_089CC438, 0x1CB) == 0) {
        func_09A95FB8_lobby_task(p, 0x46);
    } else if (func_09C19080(D_09CFB798_game_sub, 0xA) == 1 && func_0884FB38(D_089CC438, 0x1CA) == 0) {
        func_09A95FB8_lobby_task(p, 0x45);
    } else if (func_09C19080(D_09CFB798_game_sub, 0x9) == 1 && func_0884FB38(D_089CC438, 0x17D) == 0) {
        func_09A95FB8_lobby_task(p, 0x42);
    } else if (func_09C19080(D_09CFB798_game_sub, 0x8) == 1 && func_0884FB38(D_089CC438, 0x17C) == 0) {
        func_09A95FB8_lobby_task(p, 0x41);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x29) == 1 && func_09C19580(D_09CFB798_game_sub, 0x28) == 1 && func_0884FB38(D_089CC438, 0x17B) == 0) {
        func_09A95FB8_lobby_task(p, 0x40);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x28) == 1 && func_0884FB38(D_089CC438, 0x17A) == 0) {
        func_09A95FB8_lobby_task(p, 0x3F);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x27) == 1 && func_09C19580(D_09CFB798_game_sub, 0x26) == 1 && func_0884FB38(D_089CC438, 0x179) == 0) {
        func_09A95FB8_lobby_task(p, 0x3E);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x26) == 1 && func_0884FB38(D_089CC438, 0x178) == 0) {
        func_09A95FB8_lobby_task(p, 0x3D);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x25) == 1 && func_09C19580(D_09CFB798_game_sub, 0x24) == 1 && func_0884FB38(D_089CC438, 0x177) == 0) {
        func_09A95FB8_lobby_task(p, 0x3C);
    } else if (func_09C19080(D_09CFB798_game_sub, 0x7) == 1 && func_0884FB38(D_089CC438, 0x176) == 0) {
        func_09A95FB8_lobby_task(p, 0x3B);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x23) == 1 && func_09C19580(D_09CFB798_game_sub, 0x22) == 1 && func_0884FB38(D_089CC438, 0x175) == 0) {
        func_09A95FB8_lobby_task(p, 0x3A);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x22) == 1 && func_0884FB38(D_089CC438, 0x174) == 0) {
        func_09A95FB8_lobby_task(p, 0x39);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x21) == 1 && func_09C19580(D_09CFB798_game_sub, 0x20) == 1 && func_0884FB38(D_089CC438, 0x173) == 0) {
        func_09A95FB8_lobby_task(p, 0x38);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x20) == 1 && func_0884FB38(D_089CC438, 0x172) == 0) {
        func_09A95FB8_lobby_task(p, 0x37);
    } else if (func_09C19580(D_09CFB798_game_sub, 0x1F) == 1 && func_0884FB38(D_089CC438, 0x171) == 0) {
        func_09A95FB8_lobby_task(p, 0x36);
    }
}
