/* unit_09B15F10: 0x09B15F10-0x09B160F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B15F10_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09B15F10_game_task: refreshes the state copy at +0x7E4 from +0x324,
 * then dispatches keyed calls per state. Offsets are raw. */
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C6F220(UnkObj_A *, s32, s32);
extern void func_09ACD390_game_task(char *, s32, Vec *, f32);
extern void func_09B64778_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
void func_09B15F10_game_task(char *p);
}

#define KEY(k) func_08864348((UnkObj_A_80 *)(p + 0x80), 0, k)

void func_09B15F10_game_task(char *p) {
    Unk089BC950_790 *s = &((Unk089BC950 *)p)->unk790;
    Vec v;

    if (*(u16 *)(p + 0x324) != s->unk54) {
        s->unk54 = *(u16 *)(p + 0x324);
    }
    switch (s->unk54) {
    case 0x3EB:
        if (KEY(18.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3EC:
        if (KEY(20.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3F0:
        if (KEY(12.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3F1:
    case 0x3F2:
        if (KEY(14.0f)) {
            func_09C6F220((UnkObj_A *)p, 1, 0);
        }
        break;
    case 0x3FF:
        if (KEY(32.0f)) {
            func_09B64778_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 2);
        }
        if (KEY(22.0f)) {
            func_09C6F220((UnkObj_A *)p, 0x1B, 0);
        }
        break;
    case 0x414:
        v.x = 0.0f;
        v.y = 10.0f;
        v.z = 40.0f;
        func_09ACD390_game_task(p, 0xF, &v, 1.0f);
        break;
    }
}
