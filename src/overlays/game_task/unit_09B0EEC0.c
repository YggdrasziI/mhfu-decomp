/* unit_09B0EEC0: 0x09B0EEC0-0x09B0F040, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EEC0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B0EEC0_game_task: refreshes the state copy at +0x796 from +0x324
 * and dispatches keyed calls for states 0x3EA and 0x3EB. Offsets are raw. */
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern void func_09C6F220(Unk09AC46B0 *, s32, s32);
extern void func_09C8A430(float, char *, s32, s32);

void func_09B0EEC0_game_task(Unk09AC46B0 *p) {
    if (p->unk324 != *(s16 *)&p->unk790[6]) {
        *(s16 *)&p->unk790[6] = p->unk324;
    }
    switch (*(s16 *)&p->unk790[6]) {
    case 0x3EA:
        if (func_08864408(&p->unk80, 0, 6.0f)) {
            if (D_089CC438->unk1C % 12 == 1) {
                func_09C8A430(0.2f, (char *)p, 2, 5);
            }
        }
        if (func_08864408(&p->unk80, 0, 4.0f)) {
            if (D_089CC438->unk1C % 12 == 0) {
                func_09C8A430(0.2f, (char *)p, 3, 5);
            }
        }
        break;
    case 0x3EB:
        if (func_08864348(&p->unk80, 0, 16.0f)) {
            func_09C6F220(p, 0x10, 7);
        }
        if (func_08864348(&p->unk80, 0, 46.0f)) {
            func_09C8A430(1.0f, (char *)p, 0x1C, 0);
            func_09C8A430(1.0f, (char *)p, 0x1C, 1);
        }
        break;
    }
}
