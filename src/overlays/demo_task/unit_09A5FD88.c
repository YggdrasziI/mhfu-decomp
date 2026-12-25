/* unit_09A5FD88: 0x09A5FD88-0x09A60058, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FD88_demo_task.
 */
#include "unk_demo.h"
#include "unk_task.h"

/* func_09A5FD88_demo_task: state machine step of the demo task (state at +0x1C). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09A61BF0_demo_task;
extern f32 D_09A61BF8_demo_task;
extern F2 D_09A61C00_demo_task;
extern f32 D_09A61C08_demo_task;
extern F2 D_09A61C10_demo_task;
extern f32 D_09A61C18_demo_task;
extern Unk089CC01C *D_089CC01C;
extern s32 D_08A62C6C;
extern Unk09C1B720 *D_09C1B720;
extern s32 __ptmf_test(f32 *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_09C19440(Unk09C1B720 *, s32);

static inline u8 busy(void) {
    s32 st = D_089CC01C->unk1C;
    if (st == 0 || st == 3) {
        return 0;
    }
    return 1;
}

void func_09A5FD88_demo_task(char *arg0) {
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if (!busy()) {
            *(s32 *)(arg0 + 0x24) = 0x5A;
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 2:
        if (*(s32 *)(arg0 + 0x24) > 0) {
            *(s32 *)(arg0 + 0x24) = *(s32 *)(arg0 + 0x24) - 1;
        }
        if (*(s32 *)(arg0 + 0x24) == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            *(s32 *)(arg0 + 0x20) = 3;
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        } else if (*(s32 *)(arg0 + 0x20) >= 3 && *(u8 *)(arg0 + 0x28) == 1) {
            func_0884D790(D_089CC01C, 0x10, 1);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 3:
        if (!busy()) {
            *(s32 *)(arg0 + 0x1C) = 0;
            if (*(u8 *)(arg0 + 0x28) == 1 && *(s32 *)(arg0 + 0x20) >= 3) {
                F3 sp34;

                sp34.a = D_09A61BF0_demo_task.a;
                sp34.b = D_09A61BF0_demo_task.b;
                sp34.c = D_09A61BF8_demo_task;
                if (__ptmf_test((f32 *)&sp34) != 0) {
                    *(F3 *)(arg0 + 0x4) = sp34;
                }
            } else {
                F3 sp28;

                sp28.a = D_09A61C00_demo_task.a;
                sp28.b = D_09A61C00_demo_task.b;
                sp28.c = D_09A61C08_demo_task;
                if (__ptmf_test((f32 *)&sp28) != 0) {
                    *(F3 *)(arg0 + 0x4) = sp28;
                }
            }
        }
        break;
    case 4:
        if (!busy()) {
            F3 sp1C;

            *(s32 *)(arg0 + 0x1C) = 0;
            sp1C.a = D_09A61C10_demo_task.a;
            sp1C.b = D_09A61C10_demo_task.b;
            sp1C.c = D_09A61C18_demo_task;
            if (__ptmf_test((f32 *)&sp1C) != 0) {
                *(F3 *)(arg0 + 0x4) = sp1C;
            }
        }
        break;
    }
    if (D_08A62C6C & 0x4008) {
        *(u8 *)(arg0 + 0x28) = 1;
    }
    func_09C19440(D_09C1B720, 4);
}
