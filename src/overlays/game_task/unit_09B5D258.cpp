/* unit_09B5D258: 0x09B5D258-0x09B5D3D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D258_game_task.
 * Owns the jump table jtbl_09C0FA48_game_task (8 words).
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_09AD0FA8_game_task(UnkObj_A *arg0);
extern void func_09B5CDD8_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B5CEE0_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B5CFA8_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B5D088_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern void func_09B5D1A8_game_task(Unk09AC46B0 *p, s32 a, u8 b);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09B5D258_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, u8 a3);
}

/* func_09B5D258_game_task (game_task.ovl, ULES01213) */
void func_09B5D258_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, u8 a3) {
    if (p->unk6DB != 0) {
        func_09AD0FA8_game_task(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
        func_09B5CDD8_game_task(p, a2, a3);
        break;
    case 1:
        func_09B5CEE0_game_task(p, a2, a3);
        break;
    case 2:
        func_09B5CFA8_game_task(p, a2, a3);
        break;
    case 3:
        func_09B5D088_game_task(p, a2, a3);
        break;
    case 4:
        func_09B5D1A8_game_task(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 2) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340_game_task(p);
            }
        }
        func_09AC8690_game_task(p, a1, a2, a3);
        break;
    case 7:
        break;
    case 6:
    default:
        func_09AC8690_game_task(p, a1, a2, a3);
        break;
    }
}
