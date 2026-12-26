/* unit_09BA3D88: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA3D88_game_task.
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

extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);
extern s32 func_09A6F598_game_task(Unk09A652A0 *, s32);
extern s32 func_09BA42E8_game_task(Unk09A652A0 *);

static inline s32 flag(Unk09A652A0 *p, s32 k) {
    return (p->unk614 & k) != 0;
}

void func_09BA3D88_game_task(Unk09A652A0 *p) {
    if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
        if (func_09AA5EB0_game_task(p) > 0) {
            func_09A8B478_game_task(p);
        }
        p->vfunc_6C(0, 0x1C, 4);
        return;
    }
    if (p->unk67C == 0) {
        if (p->unk1120 == 1) {
            p->vfunc_6C(1, 2, 5);
            return;
        }
    } else {
        p->unk614 |= 0x10;
        if (p->unk1120 == 1) {
            if ((u8)func_09BA42E8_game_task(p) == 1) {
                p->vfunc_6C(1, 8, 5);
                return;
            } else {
                switch (func_09A6F598_game_task(p, p->unk55C)) {
                case 0:
                    p->vfunc_6C(1, 0, 5);
                    break;
                case 1:
                default:
                    p->vfunc_6C(1, 4, 5);
                    break;
                case 2:
                    p->vfunc_6C(1, 5, 5);
                    break;
                }
            }
            return;
        }
    }
    if ((p->unk67C == 0 || (p->unk67C < p->unk67D && p->unk67C < p->unk646)) &&
        p->unk1120 == 2 && p->unk646 > 0) {
        func_09A67778_game_task(p, 1, 1, 5);
    } else if (p->unk1120 == 3 && p->unk564 == 0 && flag(p, 0x1000) == 0) {
        p->vfunc_6C(1, 3, 4);
    }
}

}
