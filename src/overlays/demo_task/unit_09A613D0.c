/* unit_09A613D0: 0x09A613D0-0x09A61530, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A613D0_demo_task.
 */
#include "unk_demo.h"
#include "unk_queue.h"
#include "unk_task.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09A61C88_demo_task;
extern f32 D_09A61C90_demo_task;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk09C1B720 *D_09C1B720;
extern s32 __ptmf_test(f32 *);
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern void func_088B97A0(Unk089CC434 *);
extern u8 func_09C190F0(Unk09C1B720 *);
extern u8 func_09C19270(Unk09C1B720 *);
extern u8 func_09C19348(Unk09C1B720 *);

void func_09A613D0_demo_task(char *arg0) {
    F3 sp14;

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0: {
        Unk089CC01C *p = D_089CC01C;
        *(s32 *)((char *)p + 0x30) = p->unk1C;
        p->unk1C = 0;
        func_088B96D8(D_089CC434, 0, 0);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
    }
    case 1:
        if (func_09C190F0(D_09C1B720) == 0) {
            return;
        }
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
    case 2:
        if (func_09C19270(D_09C1B720) == 0) {
            return;
        }
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
    case 3:
        if (func_09C19348(D_09C1B720) == 0) {
            return;
        }
        {
            Unk089CC01C *q = D_089CC01C;
            if (q->unk1C == 0) {
                q->unk1C = *(s32 *)((char *)q + 0x30);
            }
        }
        func_088B97A0(D_089CC434);
        *(s32 *)(arg0 + 0x1C) = 0;
        sp14.a = D_09A61C88_demo_task.a;
        sp14.b = D_09A61C88_demo_task.b;
        sp14.c = D_09A61C90_demo_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(F3 *)(arg0 + 0x4) = sp14;
        }
        break;
    }
}
