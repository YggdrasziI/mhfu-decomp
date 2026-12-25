/* unit_09BAFC70: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAFC70_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09C557E8(UnkObj_A *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09BB02C0_game_task(Unk09A652A0 *, s32);

void func_09BAFC70_game_task(UnkObj_A *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D6 = 0;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_09C557E8(p);
        switch (kind) {
        case 0:
            p->unk1D5 = 2;
            func_088D5C74(p, 0x585, 2, 0);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x5F, 0);
            break;
        case 1:
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74(p, 0x586, 2, 0);
            break;
        case 2:
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74(p, 0x587, 2, 0);
            break;
        }
        p->unk410 |= 8;
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74(p, 0x585, 0, 0x1A);
            func_08865CEC(p, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x5F, 0);
        }
        break;
    case 2:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1 && func_08864408(66.0f, &p->unk80, 0) != 0) {
            func_09BB02C0_game_task((Unk09A652A0 *)p, 5);
        }
        break;
    }
}
