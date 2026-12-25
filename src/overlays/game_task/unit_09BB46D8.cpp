/* unit_09BB46D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB46D8_game_task.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern s32 func_09BB4850_game_task(Unk09A652A0 *);
extern s32 func_09BB4D10_game_task(Unk09A652A0 *);
extern void func_09A8BB90_game_task(Unk09A652A0 *);

void func_09BB46D8_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
        p->vfunc_6C(0, 0x6D, 4);
    }
    switch ((u8)func_09BB4850_game_task(p)) {
    case 1:
        if (p->unk67C == 0 || !(u8)func_09BB4D10_game_task(p)) {
            p->vfunc_6C(1, 0xE, 0xC);
        } else {
            p->vfunc_6C(1, 0x17, 0xC);
        }
        break;
    case 2:
        if (p->unk49E >= 0x78) {
            p->vfunc_6C(1, 6, 0xC);
        } else {
            p->vfunc_6C(1, 0, 0xC);
        }
        break;
    case 3:
        p->vfunc_6C(1, 4, 0xC);
        break;
    }
}

}
