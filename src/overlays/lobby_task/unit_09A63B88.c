/* unit_09A63B88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63B88_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Finds the highest rank reached whose flag is not set yet, sets its flag and those of
 * the ranks below, and opens scene 0x19; scene 0x11 when nothing is new.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_09C19080(s32, u16);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);

void func_09A63B88_lobby_task(Unk09B22D70_DAE0 *arg0) {
    if (func_09C19080((s32)D_09CFB798, 0xd) == 1 && func_0884FB38(D_089CC438, 0x196) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x196);
        func_0884FAC4((char *)D_089CC438, 0x195);
        func_0884FAC4((char *)D_089CC438, 0x167);
        func_0884FAC4((char *)D_089CC438, 0x16e);
        func_0884FAC4((char *)D_089CC438, 0x16d);
        func_0884FAC4((char *)D_089CC438, 0x16c);
        func_0884FAC4((char *)D_089CC438, 0x16b);
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0xb) == 1 && func_0884FB38(D_089CC438, 0x195) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x195);
        func_0884FAC4((char *)D_089CC438, 0x167);
        func_0884FAC4((char *)D_089CC438, 0x16e);
        func_0884FAC4((char *)D_089CC438, 0x16d);
        func_0884FAC4((char *)D_089CC438, 0x16c);
        func_0884FAC4((char *)D_089CC438, 0x16b);
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0xa) == 1 && func_0884FB38(D_089CC438, 0x167) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x167);
        func_0884FAC4((char *)D_089CC438, 0x16e);
        func_0884FAC4((char *)D_089CC438, 0x16d);
        func_0884FAC4((char *)D_089CC438, 0x16c);
        func_0884FAC4((char *)D_089CC438, 0x16b);
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0x8) == 1 && func_0884FB38(D_089CC438, 0x16e) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x16e);
        func_0884FAC4((char *)D_089CC438, 0x16d);
        func_0884FAC4((char *)D_089CC438, 0x16c);
        func_0884FAC4((char *)D_089CC438, 0x16b);
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0x7) == 1 && func_0884FB38(D_089CC438, 0x16d) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x16d);
        func_0884FAC4((char *)D_089CC438, 0x16c);
        func_0884FAC4((char *)D_089CC438, 0x16b);
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0x6) == 1 && func_0884FB38(D_089CC438, 0x16c) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x16c);
        func_0884FAC4((char *)D_089CC438, 0x16b);
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0x5) == 1 && func_0884FB38(D_089CC438, 0x16b) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x16b);
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0x4) == 1 && func_0884FB38(D_089CC438, 0x16a) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x16a);
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0x3) == 1 && func_0884FB38(D_089CC438, 0x169) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x169);
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else if (func_09C19080((s32)D_09CFB798, 0x2) == 1 && func_0884FB38(D_089CC438, 0x168) == 0) {
        func_0884FAC4((char *)D_089CC438, 0x168);
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
    } else {
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x11, 0);
    }
}
