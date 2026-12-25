/* unit_09B3A638: 0x09B3A638-0x09B3A808, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A638_game_task.
 */
#include "unk_objects.h"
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

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B658B8_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);

void func_09B3A638_game_task(Unk09AC46B0 *o, s32 kind) {
    if (o->unk1E8 != 0x34 && o->unk1E8 != 0x55) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x51, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, (char *)(Sub80 *)o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x20);
            o->unk481 = 1;
        }
        if (func_08864408(40.0f, (char *)(Sub80 *)o->unk80, 0)) {
            o->unk635 = 2;
        }
        if ((s32)((o->unkBC & 1) != 0) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x52, 0, 0);
        o->unk635 = 0;
        o->unk481 = 0;
        if ((u8)kind == 1) {
            func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 6, 0, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(88.0f, (char *)(Sub80 *)o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x29);
        }
        if ((s32)((o->unkBC & 1) != 0) != 0) {
            break;
        }
        o->unk1D5++;
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        break;
    }
}
