/* unit_09A60590: 0x09A60590-0x09A609F0, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60590_demo_task.
 */
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_sound.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 v[3]; } F3;

typedef struct V38 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(s32, s32, s32, s32, s32, s32); virtual s32 vfunc_38(); } V38;

extern "C" {

extern V38 *D_089CC434;
extern Unk089CC01C *D_089CC01C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_08A62C6C;
extern s32 D_08A62C74;
extern Unk09A0B540 *D_09A0B540;
extern s32 D_09A1DB50;
extern char *D_09C1B720;
extern s32 D_09A61C60_demo_task[];
extern F2 D_09A61C78_demo_task;
extern f32 D_09A61C80_demo_task;

extern s32 __ptmf_test(f32 *);
extern void func_0888051C(Unk08A62D8C *);
extern void func_08880660(Unk08A62D8C *);
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08898748(Unk09A0B540 *, s32);
extern s32 func_088902A8(Unk08A631A0 *);
extern void func_09A609F0_demo_task(char *);

static inline s32 busy(void) {
    s32 v = D_089CC01C->unk1C;

    if (v == 0 || v == 3) {
        return 0;
    }
    return 1;
}

void func_09A60590_demo_task(char *arg0) {
    F3 sp24;
    s32 p;
    s32 v;
    Unk08A631A0 *q;

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        if (*(s32 *)(D_09C1B720 + 8) != 0) {
            *(s32 *)(arg0 + 0x1C) = -1;
            return;
        }
        func_0888051C(D_08A62D8C);
        (*(s32 *)(arg0 + 0x1C))++;
        break;
    case 1:
        if (D_08A62D8C->unk562421 != 1) {
            return;
        }
        func_08880660(D_08A62D8C);
        (*(s32 *)(arg0 + 0x1C))++;
        break;
    case 2:
        func_088808DC(D_08A62D8C, 0, 0x26, 0x27, 0x28);
        (*(s32 *)(arg0 + 0x1C))++;
        break;
    case 3:
        if ((u8)func_08881970(D_08A62D8C) != 0) {
            return;
        }
        (*(s32 *)(arg0 + 0x1C))++;
        break;
    case 4:
        p = func_08898694(D_09A0B540, 0x19, 0x30800);
        if (p == 0) {
            return;
        }
        D_089CC434->vfunc_34(0x29, p, -1, 0, 0, 1);
        switch (D_08A631A0->unkF7A574) {
        case 1:
            *(s32 *)(arg0 + 0x2C) = 0;
            break;
        case 3:
            *(s32 *)(arg0 + 0x2C) = 1;
            break;
        case 2:
            *(s32 *)(arg0 + 0x2C) = 2;
            break;
        case 4:
            *(s32 *)(arg0 + 0x2C) = 3;
            break;
        case 5:
            *(s32 *)(arg0 + 0x2C) = 4;
            break;
        default:
            *(s32 *)(arg0 + 0x2C) = 0;
            break;
        }
        (*(s32 *)(arg0 + 0x1C))++;
        break;
    case 5:
        if (D_089CC434->vfunc_38() != 0) {
            return;
        }
        func_0884D790(D_089CC01C, 0x10, 0);
        (*(s32 *)(arg0 + 0x1C))++;
        break;
    case 6:
        if (!busy()) {
            (*(s32 *)(arg0 + 0x1C))++;
        }
        func_09A609F0_demo_task(arg0);
        break;
    case 7:
        func_09A609F0_demo_task(arg0);
        if (D_08A62C74 & 0x10) {
            func_08883988(D_08A62D8C, 0, 0, 0, 0, 0, 0, 0, 0);
            if (--*(s32 *)(arg0 + 0x2C) < 0) {
                *(s32 *)(arg0 + 0x2C) = 4;
            }
        } else if (D_08A62C74 & 0x40) {
            func_08883988(D_08A62D8C, 0, 0, 0, 0, 0, 0, 0, 0);
            if (++*(s32 *)(arg0 + 0x2C) > 4) {
                *(s32 *)(arg0 + 0x2C) = 0;
            }
        } else if (D_08A62C6C & 0x4008) {
            func_08883988(D_08A62D8C, 0, 1, 0, 0, 0, 0, 0, 0);
            func_0884D790(D_089CC01C, 0x10, 1);
            (*(s32 *)(arg0 + 0x1C))++;
        }
        break;
    case 8:
        if (!busy()) {
            func_08898748(D_09A0B540, 0x19);
            v = D_09A61C60_demo_task[*(s32 *)(arg0 + 0x2C)];
            q = D_08A631A0;
            q->unkF7A574 = v;
            D_09A1DB50 = v;
            func_088902A8(q);
            (*(s32 *)(arg0 + 0x1C))++;
        } else {
            func_09A609F0_demo_task(arg0);
        }
        break;
    default:
        *(s32 *)(arg0 + 0x1C) = 0;
        sp24.v[0] = D_09A61C78_demo_task.a;
        sp24.v[1] = D_09A61C78_demo_task.b;
        sp24.v[2] = D_09A61C80_demo_task;
        if (__ptmf_test((f32 *)&sp24) != 0) {
            *(F3 *)(arg0 + 0x4) = sp24;
        }
        break;
    }
}

}
