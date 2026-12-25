/* unit_09A74C28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A74C28_lobby_task.
 */
#include "unk_task.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C): moves the player to one of four
 * positions between two fades, then sets the next step at +0x2C (pointer to
 * member).
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 x, y, z; u16 unkC, unkE; } Rec10;

struct C {
    void func_09A6DDD0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Rec10 D_09B03870_lobby_task[];
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_088DA940(UnkObj_A *, Rec10 *);
extern void func_09A6C180_lobby_task(char *);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
}

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

extern "C" void func_09A74C28_lobby_task(char *arg0) {
    switch (STATE(arg0)) {
    case 0:
        func_0884D790(D_089CC01C, 8, 1);
        STATE(arg0)++;
        break;
    case 1:
        if (busy() == 0) {
            UnkObj_A *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

            if (pl != 0) {
                func_088DA940((UnkObj_A *)(char *)pl, &D_09B03870_lobby_task[D_09B22D70_lobby_task->unk0 - 0x2F]);
                func_09AAF0B0_lobby_task((UnkObj_A *)(char *)pl, 0, 0, 0);
                *(s32 *)((char *)pl + 0x2F4) = 0;
            }
            func_0884D790(D_089CC01C, 8, 0);
            STATE(arg0)++;
        }
        break;
    case 2:
        if (busy() == 0) {
            D_09B22D70_lobby_task->unk8 = 0;
            *(s32 *)D_09B22D70_lobby_task = 0;
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A6DDD0_lobby_task;
            
                if (pm) {
                    *(PMF *)(arg0 + 0x2C) = pm;
                }
            }
        }
        break;
    }
    func_09A6C180_lobby_task(arg0);
}
