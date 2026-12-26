/* unit_09A5F280: 0x09A5F280-0x09A5F420, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_demo_task.
 */
#include "unk_queue.h"
#include "unk_heap.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_lobby_parts.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09A61B80_demo_task;
extern f32 D_09A61B88_demo_task;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern u16 D_09C1AE80[];
extern s32 __ptmf_test(f32 *);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern s32 func_0883104C(Unk089CBBEC *);

void func_09A5F280_demo_task(Unk09B22D70_12B10 *arg0) {
    F3 sp14;
    s32 buf;

    switch (*(s32 *)&arg0->unk1C) {
    case 0:
        if (D_089CC438->unk424 != 0) {
            *(s32 *)&arg0->unk1C = -1;
            break;
        }
        buf = func_08898694(D_09A0B540, 0, 0x53800);
        if (buf == 0) {
            return;
        }
        D_089CC434->vfunc_34(D_09C1AE80[D_08A631A0->unkF7A574], (void *)buf, -1, 0, 0, 1);
        (*(s32 *)&arg0->unk1C)++;
        break;
    case 1:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        D_089CC438->unk424 = func_08898898(D_09A0B540, 0);
        (*(s32 *)&arg0->unk1C)++;
        break;
    case 2:
        if ((u8)func_0883104C(D_089CBBEC) == 1) {
            (*(s32 *)&arg0->unk1C)++;
        }
        break;
    default:
        *(s32 *)&arg0->unk1C = 0;
        sp14.a = D_09A61B80_demo_task.a;
        sp14.b = D_09A61B80_demo_task.b;
        sp14.c = D_09A61B88_demo_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(PMF *)&arg0->unk4 = *(PMF *)&sp14;
        }
        break;
    }
}

}
