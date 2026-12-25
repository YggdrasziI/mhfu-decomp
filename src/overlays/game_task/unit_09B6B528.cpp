/* unit_09B6B528: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B528_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern s32 D_09BFDD88_game_task[];
extern s8 D_09BFDEF0_game_task[];
extern char D_09BFDEE8_game_task[];
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);

void func_09B6B528_game_task(Unk09C18FD0_502C *o) {
    char *owner = ((char *)o->unk10);

    func_09B67638_game_task((Unk09C18FD0_502C *)o, 0);
    func_09B674C0_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)((char *)o->unk10), D_09BFDEF0_game_task[o->unkD], D_09BFDEE8_game_task);
    o->unk34 = D_09BFDD88_game_task[o->unk26];
    o->unk38 = 0;
    o->unk14 = 0;
    if (func_088D6A1C((UnkObj_A *)owner, 0x45) == 1) {
        o->unk8A = 1;
    } else {
        o->unk8A = 0;
    }
    o->unk8B = 0;
    o->unkC4 = 0;
}

}
