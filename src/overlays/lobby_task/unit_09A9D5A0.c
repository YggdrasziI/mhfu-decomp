/* unit_09A9D5A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9D5A0_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09CFB798 *D_09CFB798;
extern u8 func_09C19080(s32, u16);
extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A9ED58_lobby_task(s32 *, UnkObj_A *, s32);
extern void func_09A9EDC8_lobby_task(s32 *, s32, s32);

void func_09A9D5A0_lobby_task(s32 *a0, UnkObj_A *a1, s32 a2) {
    if (func_09C19080((s32)D_09CFB798, 0xD) == 1 && func_0884FB38(D_089CC438, 0x1D5) == 0) {
        func_09A9EDC8_lobby_task(a0, 0x1D5, a2);
        func_09A9EDC8_lobby_task(a0, 0x1D4, a2);
        func_09A9EDC8_lobby_task(a0, 0x12, a2);
        func_09A9EDC8_lobby_task(a0, 0x1D3, a2);
        func_09A9EDC8_lobby_task(a0, 0x11, a2);
        func_09A9EDC8_lobby_task(a0, 0x10, a2);
        func_09A9EDC8_lobby_task(a0, 0xF, a2);
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x27;
    } else if (func_09C19080((s32)D_09CFB798, 0xB) == 1 && func_0884FB38(D_089CC438, 0x1D4) == 0) {
        func_09A9EDC8_lobby_task(a0, 0x1D4, a2);
        func_09A9EDC8_lobby_task(a0, 0x12, a2);
        func_09A9EDC8_lobby_task(a0, 0x1D3, a2);
        func_09A9EDC8_lobby_task(a0, 0x11, a2);
        func_09A9EDC8_lobby_task(a0, 0x10, a2);
        func_09A9EDC8_lobby_task(a0, 0xF, a2);
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x22;
    } else if (func_09C19080((s32)D_09CFB798, 0x8) == 1 && func_0884FB38(D_089CC438, 0x12) == 0) {
        func_09A9EDC8_lobby_task(a0, 0x12, a2);
        func_09A9EDC8_lobby_task(a0, 0x1D3, a2);
        func_09A9EDC8_lobby_task(a0, 0x11, a2);
        func_09A9EDC8_lobby_task(a0, 0x10, a2);
        func_09A9EDC8_lobby_task(a0, 0xF, a2);
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x19;
    } else if (func_0884FB38(D_089CC438, 0xEF) == 1 && func_0884FB38(D_089CC438, 0x1D3) == 0) {
        func_09A9EDC8_lobby_task(a0, 0x1D3, a2);
        func_09A9EDC8_lobby_task(a0, 0x11, a2);
        func_09A9EDC8_lobby_task(a0, 0x10, a2);
        func_09A9EDC8_lobby_task(a0, 0xF, a2);
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x1D;
    } else if (func_09C19080((s32)D_09CFB798, 0x7) == 1 && func_0884FB38(D_089CC438, 0x11) == 0) {
        func_09A9EDC8_lobby_task(a0, 0x1D3, a2);
        func_09A9EDC8_lobby_task(a0, 0x11, a2);
        func_09A9EDC8_lobby_task(a0, 0x10, a2);
        func_09A9EDC8_lobby_task(a0, 0xF, a2);
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x15;
    } else if (func_09C19080((s32)D_09CFB798, 0x6) == 1 && func_0884FB38(D_089CC438, 0x10) == 0) {
        func_09A9EDC8_lobby_task(a0, 0x10, a2);
        func_09A9EDC8_lobby_task(a0, 0xF, a2);
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x11;
    } else if (func_09C19080((s32)D_09CFB798, 0x5) == 1 && func_0884FB38(D_089CC438, 0xF) == 0) {
        func_09A9EDC8_lobby_task(a0, 0xF, a2);
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0xD;
    } else if (func_09C19080((s32)D_09CFB798, 0x4) == 1 && func_0884FB38(D_089CC438, 0xE) == 0) {
        func_09A9EDC8_lobby_task(a0, 0xE, a2);
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x9;
    } else if (func_09C19080((s32)D_09CFB798, 0x2) == 1 && func_0884FB38(D_089CC438, 0xD) == 0) {
        func_09A9EDC8_lobby_task(a0, 0xD, a2);
        func_09A9ED58_lobby_task(a0, a1, a2);
        *(u16 *)((char *)a0 + 0x3C) = 0x4;
    } else {
        *(u16 *)((char *)a0 + 0x3C) = 0;
    }
}
