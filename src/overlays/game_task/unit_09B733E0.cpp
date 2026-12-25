/* unit_09B733E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B733E0_game_task.
 * Places the object at p on part arg2 of o, then sets it up (type 8).
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef float f32;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B77BE8_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, s32);
void func_09B733E0_game_task(char *p, Unk09AC46B0 *o, s32 part, s32 kind, s32 b8B, s32 angX, s32 angY, s32 b8A);
}

void func_09B733E0_game_task(char *p, Unk09AC46B0 *o, s32 part, s32 kind, s32 b8B, s32 angX, s32 angY, s32 b8A) {
    func_08865F24(o, (Vec *)(p + 0x40), part);
    *(u16 *)(p + 0xC2) = part;
    *(u16 *)(p + 0xC4) = o->unk1E8;
    *(s32 *)(p + 0x90) = (u16)angX;
    *(s32 *)(p + 0x94) = (u16)angY + o->unk1F4;
    *(u8 *)(p + 0x89) = 0;
    *(u8 *)(p + 0x8A) = b8A;
    func_09B77BE8_game_task((Unk09C18FD0_502C *)p, o, kind, b8B);
}
