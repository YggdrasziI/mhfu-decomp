/* unit_09AE37F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE37F8_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_ui.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_09B0AE18_lobby_task[][2];
extern u16 D_09B0AE1A_lobby_task[][2];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_09AE6698_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AE65F0_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AE62F0_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE6458_lobby_task(Unk09B22D70_A888 *);

static inline u8 flag2(Unk09B22D70_A888 *o) {
    return (o->unk30 & 2) != 0;
}

void Unk09B22D70_A888::func_09AE37F8_lobby_task() {
    Unk089CBBEC *g = D_089CBBEC;
    s32 i;

    g->unk534 = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)g);
    if (this->unk60 == 0) {
        func_09AE6698_lobby_task(this, 1);
        return;
    }
    if (D_089CBBEC->unk5E8 & 4) {
        if (this->unk5D != 1) {
            this->func_09AE6C08_lobby_task(D_089CBBEC->unk5FE, D_089CBBEC->unk5FC, -1);
            if ((this->unk5E & 0x1F) < 0x14) {
                i = 0;
                if (flag2(this) == 1) {
                    i = 1;
                }
                func_0882A9DC(D_089CBBEC, D_09B0AE18_lobby_task[i][0], D_09B0AE1A_lobby_task[i][0], 0x33);
            }
        }
    }
    switch (this->unk38) {
    case 0:
        func_09AE65F0_lobby_task(this, 0);
        break;
    case 1:
        switch (this->unk36) {
        case 0:
            this->func_09AE39B8_lobby_task();
            break;
        case 1:
            this->func_09AE3B40_lobby_task();
            break;
        case 2:
            this->func_09AE3D30_lobby_task();
            break;
        case 3:
            this->func_09AE4A80_lobby_task();
            break;
        case 4:
            func_09AE62F0_lobby_task(this);
            break;
        case 5:
            func_09AE6458_lobby_task(this);
            break;
        }
        break;
    }
}

}
