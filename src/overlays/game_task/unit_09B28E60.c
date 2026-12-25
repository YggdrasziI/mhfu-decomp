/* unit_09B28E60: func_09B28E60_game_task, overlay game_task.ovl (ULES01213)
 * Copies the vector at +0x100 of func_0886421C(+0x80, arg2) to the stack
 * and calls func_09ACB3E0_game_task with arg1, the D_089AA1C8 byte of the
 * type byte at +0x1E8, func_08866284 of the object and that entry.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern s8 D_089AA1C8[];
extern char *func_0886421C(UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

void func_09B28E60_game_task(Unk09AC46B0 *p, s32 a, s32 i) {
    Vec v;
    char *e = func_0886421C(&p->unk80, i);

    v.x = *(f32 *)(e + 0x100);
    v.y = *(f32 *)(e + 0x104);
    v.z = *(f32 *)(e + 0x108);
    func_09ACB3E0_game_task((UnkObj_A *)p, a, D_089AA1C8[p->unk1E8],
                            func_08866284((UnkObj_A *)p), 0, &v, 6);
}
