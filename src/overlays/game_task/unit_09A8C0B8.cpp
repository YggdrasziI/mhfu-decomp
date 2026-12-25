/* unit_09A8C0B8: 0x09A8C0B8-0x09A8C1D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C0B8_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_088DAA54(UnkObj_A *arg0);
void func_09A8C0B8_game_task(Unk09A652A0 *p);
}

void func_09A8C0B8_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_088D5C74(p, 0x26F, 6, 0);
        func_08865CEC(p, 0);
        func_09A6F4C0_game_task(p, 0, 0, 0);
        return;
    case 1:
        break;
    }
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        if (func_08864408(90.0f, &p->unk80, 0) != 0) {
            if (p->unk49E >= 40) {
                goto call;
            }
            if (func_0884FA5C(D_089CC438, 1) == 1) {
            call:
                func_09A67778_game_task(p, 6, 4, 0);
            } else if (p->unk565) {
                func_088DAA54(p);
            }
        }
    }
}
