/* unit_09A62F68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62F68_lobby_task.
 */
#include "unk_task.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 D_09B02D38_lobby_task[];

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_09A63848_lobby_task(Unk09B22D70_12C74 *, u8);
extern void func_09A63588_lobby_task(Unk09B22D70_12C74 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk09B03F78 *func_09A7B7D0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B7F0_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A7B890_lobby_task(Unk09B22D70 *);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

static inline s32 is_on(Unk09B03F78 *r) {
    return (r->unk2 & 1) != 0;
}

static inline void toggle(Unk09B22D70_12C74 *arg0, s32 on) {
    func_09A7B7F0_lobby_task(D_09B22D70_lobby_task, D_09B02D38_lobby_task[arg0->unk0], on);
}

void Unk09B22D70_12C74::func_09A62F68_lobby_task() {
    u16 keys = func_0884FB6C(D_089CC438);

    if (keys & 0x4000) {
        if ((u8)func_09A63848_lobby_task(this, unk0) == 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            if (D_09B02D38_lobby_task[unk0] != 0xFF) {
                if (unk1 == unk0) {
                    void (Unk09B22D70_12C74::*pm)() = &Unk09B22D70_12C74::func_09A631A8_lobby_task;

                    if (pm) {
                        unk4 = pm;
                    }
                    return;
                }
                {
                    s32 flag = is_on(func_09A7B7D0_lobby_task(D_09B22D70_lobby_task, D_09B02D38_lobby_task[unk0]));

                    toggle(this, flag);
                }
            } else {
                func_09A7B890_lobby_task(D_09B22D70_lobby_task);
            }
            D_09A0FDC4->unk75 = 0;
            {
                void (Unk09B22D70_12C74::*pm)() = &Unk09B22D70_12C74::func_09A63548_lobby_task;

                if (pm) {
                    unk4 = pm;
                }
            }
            return;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
    } else if (keys & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        {
            void (Unk09B22D70_12C74::*pm)() = &Unk09B22D70_12C74::func_09A63548_lobby_task;

            if (pm) {
                unk4 = pm;
            }
        }
        return;
    } else {
        unk0 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, unk0, 6);
    }
    func_09A63588_lobby_task(this);
}

}
