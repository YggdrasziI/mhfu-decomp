/* unit_09A5F670: 0x09A5F670-0x09A5F860, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F670_demo_task.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_save.h"

/* func_09A5F670_demo_task: a state machine on a task object (state at +0x1C)
 * that ends by setting the next step at +0x4, a pointer to member function
 * tested by __ptmf_test.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09A61BB0_demo_task;
extern f32 D_09A61BB8_demo_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A44C60 *D_09A44C60;
extern s32 __ptmf_test(f32 *);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08832548(Unk089CBBEC *, s32);
extern void func_0884D790(Unk089CC01C *, short, s32);
extern void func_088B97A0(Unk089CC434 *);
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern s32 func_088BE550(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_088572E8(Unk089CC438 *);

void func_09A5F670_demo_task(char *arg0) {
    Unk089CBBEC *p = D_089CBBEC;
    s32 r;

    p->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)p);
    func_08832548(D_089CBBEC, 9);
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0: {
        Unk089CC01C *q = D_089CC01C;
        if (q->unk1C == 0) {
            q->unk1C = *(s32 *)((char *)q + 0x30);
        }
        func_0884D790(D_089CC01C, 1, 0);
        func_088B97A0(D_089CC434);
        func_088BA760(D_09A44C60, 0, func_08898694(D_09A0B540, 0x18, 0x16A100));
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
    }
    case 1:
        r = func_088BE550(D_09A44C60);
        if ((u32)(r - 1) < 2) {
            func_088BA860(D_09A44C60);
            func_08898748(D_09A0B540, 0x18);
            func_0884D790(D_089CC01C, 0x10, 1);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
            if (r == 1) {
                func_088572E8(D_089CC438);
            }
        }
        break;
    case 2: {
        s32 x = D_089CC01C->unk1C;
        s32 busy;
        if (x == 0 || x == 3) {
            busy = 0;
        } else {
            busy = 1;
        }
        if (busy == 0) {
            F3 sp14;

            *(s32 *)(arg0 + 0x1C) = 0;
            sp14.a = D_09A61BB0_demo_task.a;
            sp14.b = D_09A61BB0_demo_task.b;
            sp14.c = D_09A61BB8_demo_task;
            if (__ptmf_test((f32 *)&sp14) != 0) {
                *(F3 *)(arg0 + 0x4) = sp14;
            }
        }
        break;
    }
    }
}
