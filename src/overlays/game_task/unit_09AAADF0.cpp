/* unit_09AAADF0: 0x09AAADF0-0x09AAB080, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAADF0_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

/* func_09AAADF0_game_task: unless the object is the local one and shares the
 * id at +0x29A with the local player, calls func_09AAD200_game_task and
 * applies the setup chosen by the state at +0x694 to the local player
 * (D_09A4F0C4 group, slot D_089CC438 + 0x28) and, when the object is not the
 * local one, to the object too. Names and structures are hypotheses. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, Vec *, f32);
extern void func_09A703A8_game_task(Unk09A652A0 *);
extern void func_09A6FB78_game_task(Unk09A652A0 *);
extern void func_09AAD200_game_task(Unk09A652A0 *);

#define IS_LOCAL(o) ((s32)((o)->unk1E6 == D_089CC438->unk28))

void func_09AAADF0_game_task(Unk09A652A0 *o) {
    Unk09A652A0 *p = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (IS_LOCAL(o) == 0 && o->unk29A != p->unk29A) {
        return;
    }
    func_09AAD200_game_task((Unk09A652A0 *)o);
    switch (o->unk694) {
    case 0x9D:
        p->vfunc_68(0x14);
        func_09C60CA0(p, 0, 0, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
        }
        break;
    case 0x9E:
        func_09A703A8_game_task(p);
        func_09C60CA0(p, 0, 1, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 1, 10, 0, 4.0f);
        }
        break;
    case 0x9F:
        p->unk3D4 = 10;
        p->unk3D6 = 0x1518;
        func_09C60CA0(p, 0, 2, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
        }
        break;
    case 0xA0:
        if (p->unk110E == 0) {
            p->unk3D8 = 40;
            p->unk3DA = 0x1518;
        } else {
            func_09A6FB78_game_task((Unk09A652A0 *)p);
        }
        func_09C60CA0(p, 0, 3, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
        }
        break;
    }
}

}
