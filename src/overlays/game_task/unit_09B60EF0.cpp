/* unit_09B60EF0: 0x09B60EF0-0x09B60FB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B60EF0_game_task.
 */

/* func_09B60EF0_game_task (game_task.ovl, ULES01213)
 *
 * Reset step (meaning is a hypothesis): clears and sets a run of fields,
 * calls func_09AC8630_game_task and func_09AC5228_game_task, copies the
 * vector at +0x200 to +0x2D0, then calls virtual slot 0xF4. VObj is a
 * placeholder class; fields are reached by raw offsets.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#define F(T, o) (*(T *)((char *)p + (o)))

extern "C" {
extern void func_09AC8630_game_task(Unk09AC46B0 *p, unsigned short a, unsigned short b);
extern void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
}

extern "C" void func_09B60EF0_game_task(Unk09AC46B0 *p) {
    F(s16, 0x35E) = 0x63;
    F(s16, 0x2BA) = 0x63;
    F(s16, 0x46C) = 0;
    F(s16, 0x792) = 0;
    F(s16, 0x794) = 0;
    F(u8, 0x7F6) = 0;
    F(u8, 0x790) = 1;
    func_09AC8630_game_task(p, 0, 0);
    func_09AC5228_game_task(p, 1, 0, 0);
    F(f32, 0x2D0) = F(f32, 0x200);
    F(f32, 0x2D4) = F(f32, 0x204);
    F(f32, 0x2D8) = F(f32, 0x208);
    F(s16, 0x320) = F(s32, 0x1F4);
    F(u8, 0x280) = 0;
    F(s32, 0x414) = 0;
    F(s16, 0x2E4) = 200;
    F(s16, 0x41E) = 200;
    F(f32, 0x220) = 1.0f;
    F(f32, 0x224) = 1.0f;
    F(f32, 0x228) = 1.0f;
    F(u8, 0x4B5) = 0;
    F(u8, 0x4B6) = 1;
    F(s32, 0x800) = 0;
    p->vfunc_F4();
}
