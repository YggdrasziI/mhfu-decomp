/* unit_0884D158: 0x0884D158-0x0884D25C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_task.h"
#include "unk_main.h"

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk08A631A0 *D_08A631A0;
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, s32);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
}

void Unk089BAA80::vfunc_10() {
    s32 temp_v1;

    temp_v1 = this->unk1C;
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_08890144(D_08A631A0, 0x40, 1);
        this->unk1C = (s32) (this->unk1C + 1);
        return;
    case 1:
        if (func_088901E0(D_08A631A0, 1) == 0) {
            func_088901F8(D_08A631A0, 0x40, 1);
            func_0884D790(D_089CC01C, 0x10, 0);
            this->unk90 = 0;
            this->unk1C = 0;
            {
                PMF pm = (PMF)&Unk089BAA80::func_09A5F280_edit_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
            this->unk30 = 0;
        }
        return;
    }
}
