/* unit_09B0E298: 0x09B0E298-0x09B0E460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E298_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_08864348(char *, s32, float);
extern void func_09C6F220(UnkObj_A *, s32, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09ACD390_game_task(char *, s32, Vec *, f32);
extern void func_09B0E630_game_task(char *);
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Vec D_09BDA8D0_game_task;

void func_09B0E298_game_task(char *p)
{
    switch (*(u16 *)(p + 0x324)) {
    case 0x3EB:
        if (func_08864348(p + 0x80, 0, 18.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3EC:
        if (func_08864348(p + 0x80, 0, 20.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3F0:
        if (func_08864348(p + 0x80, 0, 12.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3F1:
    case 0x3F2:
        if (func_08864348(p + 0x80, 0, 14.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3FF:
        if (func_08864348(p + 0x80, 0, 32.0f)) {
            func_09B645E8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 2);
        }
        if (func_08864348(p + 0x80, 0, 22.0f)) {
            func_09C6F220((UnkObj_A *)p, 0x1B, 0);
        }
        break;
    case 0x414:
        func_09ACD390_game_task(p, 0xF, &D_09BDA8D0_game_task, 1.0f);
        break;
    default:
        func_09B0E630_game_task(p);
        break;
    }
}
