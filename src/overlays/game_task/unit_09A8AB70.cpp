/* unit_09A8AB70: 0x09A8AB70-0x09A8AC40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AB70_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08885BB8(Unk08A62D8C *, u8);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, void *, s32, s32, s32, u8);
extern Unk08A62D8C *D_08A62D8C;
void func_09A8AB70_game_task(Unk09A652A0 *p, s32 a1, s32 a2, s32 arg3);
}

void func_09A8AB70_game_task(Unk09A652A0 *p, s32 a1, s32 a2, s32 arg3) {
    s32 n;
    s32 c;
    if (func_08865BAC(p) == 1) {
        if (func_08864348(&p->unk80, 0, (float)a1)) {
            n = p->unk1E6 + 2;
            c = func_08885BB8(D_08A62D8C, p->unk291);
            func_08883B54(D_08A62D8C, n, a2, c, func_08866284(p), 0, (char *)&p->unk200,
                          p->unk408, p->unk40C, 0, 0);
        }
    }
}
