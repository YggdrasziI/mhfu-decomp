/* unit_09A995A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A995A0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk09B23698 *D_09B23698_lobby_task;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern void func_09A7E5D8_lobby_task(Unk09B23698 *);
extern void func_09A95FB8_lobby_task(s32 *, s32);

void func_09A995A0_lobby_task(s32 *arg0) {
    if (func_0884FB38(D_089CC438, 0x51) == 0) {
        func_09A7E5D8_lobby_task(D_09B23698_lobby_task);
        *arg0 = 11;
    } else if (func_09C19080(D_09CFB798_game_sub, 14) == 1 && func_0884FB38(D_089CC438, 0x1C5) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x30);
    } else if (func_09C19080(D_09CFB798_game_sub, 12) == 1 && func_0884FB38(D_089CC438, 0x1C4) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x2F);
    } else if (func_09C19080(D_09CFB798_game_sub, 11) == 1 && func_0884FB38(D_089CC438, 0x1C3) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x2E);
    } else if (func_09C19080(D_09CFB798_game_sub, 10) == 1 && func_0884FB38(D_089CC438, 0x1C2) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x2D);
    } else if ((func_09C19580(D_09CFB798_game_sub, 0x28) == 1 || func_09C19580(D_09CFB798_game_sub, 0x69) == 1) &&
               func_0884FB38(D_089CC438, 0x59) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x2B);
    } else if (((func_09C19580(D_09CFB798_game_sub, 0x28) == 1 && func_0884FB38(D_089CC438, 0x1C8) == 1) ||
                (func_09C19580(D_09CFB798_game_sub, 0x69) == 1 && func_0884FB38(D_089CC438, 0x1C8) == 0)) &&
               func_0884FB38(D_089CC438, 0x1C1) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x2C);
    } else if ((func_09C19580(D_09CFB798_game_sub, 0x26) == 1 || func_09C19580(D_09CFB798_game_sub, 0x67) == 1) &&
               func_0884FB38(D_089CC438, 0x58) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x29);
    } else if (((func_09C19580(D_09CFB798_game_sub, 0x26) == 1 && func_0884FB38(D_089CC438, 0x1C7) == 1) ||
                (func_09C19580(D_09CFB798_game_sub, 0x67) == 1 && func_0884FB38(D_089CC438, 0x1C7) == 0)) &&
               func_0884FB38(D_089CC438, 0x1C0) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x2A);
    } else if ((func_09C19080(D_09CFB798_game_sub, 7) == 1 || func_09C19580(D_09CFB798_game_sub, 0x65) == 1) &&
               func_0884FB38(D_089CC438, 0x57) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x27);
    } else if (((func_09C19080(D_09CFB798_game_sub, 7) == 1 && func_0884FB38(D_089CC438, 0x1C6) == 1) ||
                (func_09C19580(D_09CFB798_game_sub, 0x65) == 1 && func_0884FB38(D_089CC438, 0x1C6) == 0)) &&
               func_0884FB38(D_089CC438, 0x1BF) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x28);
    } else if (func_09C19080(D_09CFB798_game_sub, 6) == 1 && func_0884FB38(D_089CC438, 0x56) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x26);
    } else if (func_09C19080(D_09CFB798_game_sub, 5) == 1 && func_0884FB38(D_089CC438, 0x55) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x25);
    } else if (func_09C19080(D_09CFB798_game_sub, 4) == 1 && func_0884FB38(D_089CC438, 0x54) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x24);
    } else if (func_09C19080(D_09CFB798_game_sub, 3) == 1 && func_0884FB38(D_089CC438, 0x53) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x23);
    } else if (func_09C19080(D_09CFB798_game_sub, 2) == 1 && func_0884FB38(D_089CC438, 0x52) == 0) {
        func_09A95FB8_lobby_task(arg0, 0x22);
    } else {
        func_09A7E5D8_lobby_task(D_09B23698_lobby_task);
        *arg0 = 11;
    }
}
