/* unit_09BA2D68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA2D68_game_task.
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

extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern s32 func_09A8AF58_game_task(Unk09A652A0 *);
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern s32 func_09BA2D28_game_task(Unk09A652A0 *);

void func_09BA2D68_game_task(Unk09A652A0 *p, s32 kind) {
    s32 k;

    if ((u8)func_09A8AF58_game_task(p) != 0) {
        func_09A8B000_game_task(p);
        p->unk111C &= ~0x800;
        func_09A8BB90_game_task(p);
        k = (u8)func_09BA2D28_game_task(p);
        if (k == 0 || k == kind) {
            return;
        }
        switch (k) {
        case 1:
            switch (kind) {
            case 3:
            case 4:
                if ((u8)func_09A8B690_game_task(p, 0x800000) == 1) {
                    p->vfunc_6C(1, 7, 4);
                } else {
                    p->vfunc_6C(1, 5, 4);
                }
                break;
            case 2:
                if ((u8)func_09A8B690_game_task(p, 0x800000) == 1) {
                    p->vfunc_6C(1, 8, 4);
                } else {
                    p->vfunc_6C(1, 6, 4);
                }
                break;
            }
            break;
        case 2:
            switch (kind) {
            case 3:
            case 4:
                if ((u8)func_09A8B690_game_task(p, 0x200000) == 1) {
                    p->vfunc_6C(1, 0xB, 4);
                } else {
                    p->vfunc_6C(1, 9, 4);
                }
                break;
            case 1:
                if ((u8)func_09A8B690_game_task(p, 0x200000) == 1) {
                    p->vfunc_6C(1, 0xC, 4);
                } else {
                    p->vfunc_6C(1, 0xA, 4);
                }
                break;
            }
            break;
        case 4:
            switch (kind) {
            case 1:
                if ((u8)func_09A8B690_game_task(p, 0x800000) == 1) {
                    p->vfunc_6C(1, 0x18, 4);
                } else {
                    p->vfunc_6C(1, 0x16, 4);
                }
                break;
            case 2:
                if ((u8)func_09A8B690_game_task(p, 0x200000) == 1) {
                    p->vfunc_6C(1, 0x19, 4);
                } else {
                    p->vfunc_6C(1, 0x15, 4);
                }
                break;
            case 3:
                break;
            }
            break;
        }
    }
}

}
