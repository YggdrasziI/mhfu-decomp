/* unit_0887F54C: 0x0887F54C-0x0887F794 (ULES01213)
 *
 * Bounds (hypothesis): 1 function (state machine on +0x1C, same shape as
 * unit_088B9BF8; the cases of the switch compare in reverse source order) between
 * code already in units.
 *
 * C++: the flag test is a bool conversion.
 */
#include "unk_demo.h"
#include "unk_task.h"
#include "unk_main.h"
#include "unk_save.h"

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef struct { float v[3]; } T;

extern "C" {

extern s32 __ptmf_test(void *);
extern float D_089A8A18[2];
extern float D_089A8A20;
extern float D_089A8A24;
extern float D_089A8A28[2];
extern float D_089A8A30;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk09A44C60 *D_09A44C60;
extern Unk09C1B720 *D_09C1B720;
extern Unk08A631A0 *D_08A631A0;
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, s32);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern u8 func_08890284(void *, u16, s32);

void func_0887F54C(char *arg0, s32 arg1) {
    T t1;
    T t2;

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_0884D754(D_089CC01C, 1, 0, 1);
        if ((func_08890284((char *)D_08A631A0, 0x3F, 1) & 0xFF) == 0) {
            func_08890144(D_08A631A0, 0x3F, 1);
            *(s32 *)(arg0 + 0x1C) += 1;
        } else {
            *(s32 *)(arg0 + 0x1C) = 2;
        }
        break;
    case 1:
        if (func_088901E0(D_08A631A0, 1) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x3F, 1);
        *(s32 *)(arg0 + 0x1C) += 1;
    case 2:
        if ((func_08890284((char *)D_08A631A0, 0x4B, 2) & 0xFF) == 0) {
            func_08890144(D_08A631A0, 0x4B, 2);
            *(s32 *)(arg0 + 0x1C) += 1;
        } else {
            *(s32 *)(arg0 + 0x1C) = -1;
        }
        break;
    case 3:
        if (func_088901E0(D_08A631A0, arg1) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x4B, 2);
    default:
        if (D_089CC438->unk494 != 0) {
            if (D_09A44C60->unk9A2 == 0) {
                D_089CC438->unk498 = 0;
            } else {
                D_089CC438->unk498 = 1;
            }
        }
        D_089CC438->unk494 = 0;
        *(s32 *)(arg0 + 0x1C) = 0;
        if ((bool) *(u8 *)D_09C1B720 != 0) {
            t1.v[0] = D_089A8A18[1];
            t1.v[1] = D_089A8A20;
            t1.v[2] = D_089A8A24;
            if (__ptmf_test(&t1)) {
                *(T *)(arg0 + 4) = t1;
            }
        } else {
            t2.v[0] = D_089A8A28[0];
            t2.v[1] = D_089A8A28[1];
            t2.v[2] = D_089A8A30;
            if (__ptmf_test(&t2)) {
                *(T *)(arg0 + 4) = t2;
            }
        }
        break;
    }
}

}
