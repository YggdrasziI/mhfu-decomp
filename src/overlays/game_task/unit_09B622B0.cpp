/* func_09B622B0_game_task: scaled key test, then plays a sound and calls
 * func_09ACB3E0_game_task (bounds are a hypothesis). */
#include "unk_sound.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, char *, s32);
void func_09B622B0_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
}

void func_09B622B0_game_task(Unk09AC46B0 *p, s32 a1, s32 a2) {
    f32 f = a1;
    f32 s = p->unk4B0;

    if (s != 1.0f && f == 2.0f) {
        f *= s;
    }
    if (func_08864348(f, &p->unk80, 0)) {
        func_08885494(D_08A62D8C, p->unk5F6, func_08866284(p), 0x20, 0);
        func_09ACB3E0_game_task(p, a2, D_089AA1C8[p->unk1E8], func_08866284(p), 0x20, (char *)&p->unk200, 6);
    }
}
