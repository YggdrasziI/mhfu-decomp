/* unit_09BA3100: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA3100_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);

void func_09BA3100_game_task(char *p) {
    switch (S8(p, 0x60E)) {
    case 0:
    default:
        U8(p, 0x10F0) = 0x64;
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 3, 0);
        break;
    case 1:
        U8(p, 0x10F0) = 0x6E;
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x5B, 0);
        break;
    case 2:
        U8(p, 0x10F0) = 0x78;
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x5C, 0);
        break;
    case 3:
        U8(p, 0x10F0) = 0x82;
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x5D, 0);
        break;
    }
    S32(p, 0x111C) &= ~0x800;
}
