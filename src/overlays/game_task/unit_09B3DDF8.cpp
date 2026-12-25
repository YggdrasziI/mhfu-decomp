/* unit_09B3DDF8: 0x09B3DDF8-0x09B3E040, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3DDF8_game_task. Speed
 * setting (`#pragma optimize_for_size off`) for the float constants stored
 * by `lui`/`ori` + `sw`.
 */
#include "unk_objects.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class (virtual slots 0x54 and 0x88 are called); field names
 * are their offsets. */
#pragma optimize_for_size off

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern u16 D_09CE4808[];
extern f32 D_09BCC5A8_game_task[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

static inline u16 map_id(u8 b) {
    u16 v = D_09CE4808[b];
    return v != 0xFFFF ? v : b;
}

/* func_09B3DDF8_game_task (game_task.ovl, ULES01213)
 *
 * State step of the object `o` (meaning is a hypothesis).
 */
void func_09B3DDF8_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)o)) {
            if (o->vfunc_54() == 1) {
                if (o->unk1E8 == 0x3D && o->unk492 == 1) {
                    o->unk280 = 0;
                    func_09AC8EE0_game_task(o, 4, 0, 0);
                    o->vfunc_88(0, 0x18, 0);
                } else {
                    o->vfunc_88(0, 1, 0);
                }
            } else if (map_id(D_089CC438->unk6AF10) == 0x16) {
                if (o->unk1E8 == 0x33 || o->unk1E8 == 0x54) {
                    o->unk276 = o->unk575 = 2;
                    func_09AC8EE0_game_task(o, 4, 0, 0);
                    o->vfunc_88(7, 0, 0);
                } else {
                    o->unk200 = 5722.0f;
                    o->unk204 = 2300.0f;
                    o->unk208 = 4846.0f;
                    o->unk1F4 = 0x2000;
                    o->unk280 = 2;
                    func_09AC8EE0_game_task(o, 0x12, 0, 0);
                    o->vfunc_88(7, 1, 0);
                }
            } else {
                o->unk204 = D_09BCC5A8_game_task[o->unk29A];
                o->unk280 = 2;
                func_09AC8EE0_game_task(o, 0x12, 0, 0);
                o->vfunc_88(2, 9, 0);
            }
        } else {
            o->unk1D4 = 2;
        }
        break;
    }
}

} /* extern "C" */
