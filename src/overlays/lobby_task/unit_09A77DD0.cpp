/* unit_09A77DD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77DD0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    void func_09A6DDD0_lobby_task();
};
typedef void (C::*PMF)();

typedef struct { u16 unk0, unk2; } Rec4;

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Rec4 D_09CE4848[];
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_09ADC250_lobby_task(Unk09B23A98 *);
extern void func_09ADBB50_lobby_task(Unk09B23A98 *, u16);
extern void func_09A6C180_lobby_task(char *);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline void set_state(char *p) {
    PMF pm = &C::func_09A6DDD0_lobby_task;

    if (pm) {
        *(PMF *)(p + 0x2C) = pm;
    }
}

extern "C" void func_09A77DD0_lobby_task(char *arg0) {
    Rec4 *rec;
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_09ADC250_lobby_task(D_09B23A98_lobby_task);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 1:
        D_09CFBBF0->unk5 = 0;
        func_09ADBB50_lobby_task(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 2:
        rec = &D_09CE4848[D_09A4F060->unk288];
        func_08882C24(D_08A62D8C, 0, 8, rec->unk2);
        func_0884D790(D_089CC01C, 8, 0);
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 3:
        if (busy() == 0) {
            D_09B22D70_lobby_task->unk8 = 0;
            D_09B22D70_lobby_task->unk0 = 0;
            *(s32 *)(arg0 + 0x1C) = 0;
            set_state(arg0);
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
