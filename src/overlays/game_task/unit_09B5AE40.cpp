/* unit_09B5AE40: func_09B5AE40_game_task, overlay game_task.ovl (ULES01213)
 * Copies the u16 at +0x324 into the s16 at +0x790+6 when they differ, then,
 * by that value (0x3E9..0x3FF), tests one to three float keys with
 * func_08864348 on +0x80 and calls func_09B5AE00_game_task or
 * func_09B5AD80_game_task with 2.0f. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09B5AE00_game_task(UnkObj_A *, s32, u8, float);
extern void func_09B5AD80_game_task(UnkObj_A *, s32, u8, float);
void func_09B5AE40_game_task(char *p);
}

#define KEY(k) func_08864348((UnkObj_A_80 *)(p + 0x80), 0, k)

void func_09B5AE40_game_task(char *p) {
    Unk089BCF38_790 *q = &((Unk089BCF38 *)p)->unk790;

    if (*(u16 *)(p + 0x324) != *(s16 *)(p + 0x796)) {
        q->unk6 = *(u16 *)(p + 0x324);
    }
    switch (q->unk6) {
    case 0x3E9:
        if (KEY(4.0f) || KEY(84.0f) || KEY(156.0f)) {
            func_09B5AE00_game_task((UnkObj_A *)p, 1, 7, 2.0f);
        }
        break;
    case 0x3EA:
        if (KEY(84.0f)) {
            func_09B5AD80_game_task((UnkObj_A *)p, 3, 7, 2.0f);
        }
        break;
    case 0x3EB:
        if (KEY(50.0f) || KEY(102.0f)) {
            func_09B5AE00_game_task((UnkObj_A *)p, 1, 7, 2.0f);
        }
        break;
    case 0x3F2:
        if (KEY(52.0f)) {
            func_09B5AE00_game_task((UnkObj_A *)p, 1, 7, 2.0f);
        }
        break;
    case 0x3F3:
        if (KEY(138.0f)) {
            func_09B5AD80_game_task((UnkObj_A *)p, 1, 4, 2.0f);
        }
        break;
    case 0x3F6:
        if (KEY(78.0f)) {
            func_09B5AE00_game_task((UnkObj_A *)p, 1, 7, 2.0f);
        }
        break;
    case 0x3FC:
        if (KEY(14.0f)) {
            func_09B5AD80_game_task((UnkObj_A *)p, 3, 7, 2.0f);
        }
        break;
    case 0x3FF:
        if (KEY(164.0f)) {
            func_09B5AD80_game_task((UnkObj_A *)p, 3, 7, 2.0f);
        }
        break;
    }
}
