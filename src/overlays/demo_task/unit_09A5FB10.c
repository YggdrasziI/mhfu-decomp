/* unit_09A5FB10: 0x09A5FB10-0x09A5FD88, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FB10_demo_task.
 */
#include "unk_demo.h"
#include "unk_task.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09A61BD0_demo_task;
extern f32 D_09A61BD8_demo_task;
extern F2 D_09A61BE0_demo_task;
extern f32 D_09A61BE8_demo_task;
extern Unk089CC01C *D_089CC01C;
extern s32 D_08A62C6C;
extern Unk09C1B720 *D_09C1B720;
extern s32 __ptmf_test(f32 *);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern u8 func_09C19348(Unk09C1B720 *);
extern void func_09C19440(Unk09C1B720 *, s32);

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;
    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void func_09A5FB10_demo_task(char *arg0) {
    u8 r = func_09C19348(D_09C1B720);

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        *(u8 *)(arg0 + 0x28) = 0;
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if (!busy()) {
            *(s32 *)(arg0 + 0x24) = 0x3C;
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 2:
        if (*(s32 *)(arg0 + 0x24) > 0) {
            *(s32 *)(arg0 + 0x24) = *(s32 *)(arg0 + 0x24) - 1;
        }
        if (r == 1) {
            if (*(s32 *)(arg0 + 0x24) == 0) {
                func_0884D790(D_089CC01C, 0x10, 1);
                *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
            } else if (*(s32 *)(arg0 + 0x20) >= 2 && *(u8 *)(arg0 + 0x28) == 1) {
                func_0884D790(D_089CC01C, 0x10, 1);
                *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
            }
        }
        break;
    case 3:
        if (!busy()) {
            *(s32 *)(arg0 + 0x1C) = 0;
            if (*(u8 *)(arg0 + 0x28) == 1 && *(s32 *)(arg0 + 0x20) >= 2) {
                F3 sp24;

                sp24.a = D_09A61BD0_demo_task.a;
                sp24.b = D_09A61BD0_demo_task.b;
                sp24.c = D_09A61BD8_demo_task;
                if (__ptmf_test((f32 *)&sp24) != 0) {
                    *(F3 *)(arg0 + 0x4) = sp24;
                }
            } else {
                F3 sp18;

                if (*(s32 *)(arg0 + 0x20) < 2) {
                    *(s32 *)(arg0 + 0x20) = 2;
                }
                sp18.a = D_09A61BE0_demo_task.a;
                sp18.b = D_09A61BE0_demo_task.b;
                sp18.c = D_09A61BE8_demo_task;
                if (__ptmf_test((f32 *)&sp18) != 0) {
                    *(F3 *)(arg0 + 0x4) = sp18;
                }
            }
        }
        break;
    }
    if (D_08A62C6C & 0x4008) {
        *(u8 *)(arg0 + 0x28) = 1;
    }
    func_09C19440(D_09C1B720, 0);
}
