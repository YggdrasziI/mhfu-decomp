/* unit_09A5F280: 0x09A5F280-0x09A5F500, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_gallery_task.
 */
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09A5F280_gallery_task, overlay gallery_task.ovl (ULES01213)
 *
 * C++: virtual calls through D_089CC434 ($t9). State machine on a task
 * object (state at +0x1C), next step at +0x4 a pointer to member function
 * tested by __ptmf_test. The pointer copy is a struct with an array member
 * (three loads then three stores; named members copy one by one).
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 v[3]; } F3;

typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38(); } V38_0;

extern "C" {

extern F2 D_09A61488_gallery_task;
extern f32 D_09A61490_gallery_task;
extern u8 D_09A60F86_gallery_task[];
extern u8 D_09A61260_gallery_task[];
extern Unk089CC01C *D_089CC01C;
extern V38_0 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk09A0B540 *D_09A0B540;
extern Unk08A62D8C *D_08A62D8C;
extern s32 __ptmf_test(f32 *);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_09A603F8_gallery_task(char *, s8);

void func_09A5F280_gallery_task(char *arg0) {
    F3 sp14;
    Unk089CC01C *p;
    s32 i;

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        p = D_089CC01C;
        *(s32 *)((char *)p + 0x30) = p->unk1C;
        p->unk1C = 0;
        D_089CC434->vfunc_34(0x24, func_08898694(D_09A0B540, 0x12, 0x51500), -1, 0, 0, 1);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        p = D_089CC01C;
        if (p->unk1C == 0) {
            p->unk1C = *(s32 *)((char *)p + 0x30);
        }
        sp14.v[0] = D_09A61488_gallery_task.a;
        sp14.v[1] = D_09A61488_gallery_task.b;
        sp14.v[2] = D_09A61490_gallery_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(F3 *)(arg0 + 0x4) = sp14;
        }
        *(s32 *)(arg0 + 0x1C) = 0;
        if (D_089CC438->unk480 != 0) {
            *(s8 *)(arg0 + 0x20) = D_089CC438->unk482 >> 8;
            *(s8 *)(arg0 + 0x21) = D_089CC438->unk482;
            if (D_089CC438->unk423 != 0) {
                func_0884FAFC(D_089CC438,
                    *(s16 *)(D_09A61260_gallery_task + *(u16 *)(D_09A60F86_gallery_task + (arg0 + 0x22)[*(s8 *)(arg0 + 0x21)] * 12) * 4));
            }
            func_0888571C(D_08A62D8C, 1, 1);
            func_088807CC(D_08A62D8C, 0);
        } else {
            *(s8 *)(arg0 + 0x20) = 0;
            *(s8 *)(arg0 + 0x21) = 0;
            D_089CC438->unk48C = D_089CC438->unk6ADF0;
            D_089CC438->unk490 = D_089CC438->unk6ADF4;
        }
        *(s8 *)(arg0 + 0x5F) = 0;
        for (i = 0; i < 0x3D; i++) {
            if (func_09A603F8_gallery_task(arg0, i) != 0) {
                *(s8 *)(arg0 + 0x22 + *(s8 *)(arg0 + 0x5F)) = i;
                *(s8 *)(arg0 + 0x5F) = *(s8 *)(arg0 + 0x5F) + 1;
            }
        }
        D_089CC438->unk480 = 1;
        func_0884D790(D_089CC01C, 0x10, 0);
        break;
    }
}

}
