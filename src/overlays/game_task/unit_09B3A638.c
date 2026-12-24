/* unit_09B3A638: 0x09B3A638-0x09B3A808, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A638_game_task.
 */
#include "unk_nodes.h"

/* func_09B3A638_game_task: when the byte at +0x1E8 is neither 0x34 nor 0x55,
 * calls func_09B31A10_game_task(obj, 0, 0); otherwise steps the byte state
 * at +0x1D5 through three states. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* The key-frame block at +0x80 is passed as a member address: a
 * (char *)o + 0x80 sum is kept in a saved register instead. */
typedef struct Sub80 {
    char pad[4];
} Sub80;

typedef struct Obj {
    char pad000[0x80];
    Sub80 sub80; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x481 - 0x281];
    u8 b481; /* 0x481 */
    char pad482[0x635 - 0x482];
    u8 b635; /* 0x635 */
} Obj;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);
extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09B653C8_game_task(Unk09C18FD0 *, Obj *, s32);
extern void func_09B658B8_game_task(Unk09C18FD0 *, Obj *, s32, s32, s32, s32);

void func_09B3A638_game_task(Obj *o, s32 kind) {
    if (o->b1E8 != 0x34 && o->b1E8 != 0x55) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        func_09AC5228_game_task(o, 0x51, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, (char *)&o->sub80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x20);
            o->b481 = 1;
        }
        if (func_08864408(40.0f, (char *)&o->sub80, 0)) {
            o->b635 = 2;
        }
        if ((s32)((o->flagsBC & 1) != 0) != 0) {
            break;
        }
        o->state++;
        func_09AC5228_game_task(o, 0x52, 0, 0);
        o->b635 = 0;
        o->b481 = 0;
        if ((u8)kind == 1) {
            func_09B658B8_game_task(D_09C18FD0_game_task, o, 6, 0, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(88.0f, (char *)&o->sub80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x29);
        }
        if ((s32)((o->flagsBC & 1) != 0) != 0) {
            break;
        }
        o->state++;
        func_09B31A10_game_task(o, 0, 0);
        break;
    }
}
