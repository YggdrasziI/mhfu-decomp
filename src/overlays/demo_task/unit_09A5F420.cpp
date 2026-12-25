/* unit_09A5F420: 0x09A5F420-0x09A5F670, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F420_demo_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09A5F420_demo_task: state machine step (state at +0x1C), ends by
 * setting the next step at +0x4 (pointer to member function tested by
 * __ptmf_test). C++ for the virtual call through D_089CC434.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct { f32 v[3]; } PMF;

typedef struct V38 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38;

extern "C" {

extern F2 D_09A61B90_demo_task;
extern f32 D_09A61B98_demo_task;
extern F2 D_09A61BA0_demo_task;
extern f32 D_09A61BA8_demo_task;
extern Unk089CC01C *D_089CC01C;
extern V38 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern char *D_09C1B720;
extern s32 __ptmf_test(f32 *);
extern void func_088B96D8(char *, s32, s32);
extern u8 func_09C190F0(char *);
extern s32 func_0885115C(Unk089CC438 *);
extern void func_0888051C(Unk08A62D8C *);
extern void func_08880660(Unk08A62D8C *);
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);

void func_09A5F420_demo_task(char *arg0) {
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        if ((s32)(*(u8 *)D_09C1B720 != 0) != 0) {
            *(s32 *)(arg0 + 0x1C) = -1;
            return;
        }
        {
            Unk089CC01C *p = D_089CC01C;

            *(s32 *)((char *)p + 0x30) = p->unk1C;
            p->unk1C = 0;
        }
        func_088B96D8((char *)D_089CC434, 0, 0);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
    case 1:
        if ((u8)func_09C190F0(D_09C1B720) == 0) {
            return;
        }
        func_0885115C(D_089CC438);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        return;
    case 2:
        if (D_089CC434->vfunc_38() != 0) {
            return;
        }
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
    case 3:
        func_0888051C(D_08A62D8C);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        return;
    case 4:
        if (D_08A62D8C->unk562421 != 1) {
            return;
        }
        func_08880660(D_08A62D8C);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        return;
    case 5:
        func_088808DC(D_08A62D8C, 0, 0x1588, 0x1587, 0x1589);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        return;
    case 6:
        if ((u8)func_08881970(D_08A62D8C) == 1) {
            return;
        }
    }
    *(s32 *)(arg0 + 0x1C) = 0;
    if (*(s32 *)(D_09C1B720 + 8) == 0) {
        F3 sp24;

        sp24.a = D_09A61B90_demo_task.a;
        sp24.b = D_09A61B90_demo_task.b;
        sp24.c = D_09A61B98_demo_task;
        if (__ptmf_test((f32 *)&sp24) != 0) {
            *(PMF *)(arg0 + 0x4) = *(PMF *)&sp24;
        }
    } else {
        F3 sp18;

        *(s32 *)(arg0 + 0x20) = 3;
        sp18.a = D_09A61BA0_demo_task.a;
        sp18.b = D_09A61BA0_demo_task.b;
        sp18.c = D_09A61BA8_demo_task;
        if (__ptmf_test((f32 *)&sp18) != 0) {
            *(PMF *)(arg0 + 0x4) = *(PMF *)&sp18;
        }
    }
}

}
